#include <Utils.h>
#include <algorithm>
std::vector<std::string> split(std::string input, std::string splitter){
    
    std::vector<std::string> ret = std::vector<std::string>();
    std::string inputc = input;
    while(inputc.size() > 0){
        std::string val = ""; 
        if (inputc.find(splitter) == std::string::npos){
            val = inputc;
            inputc.erase(0,inputc.size()+1);
        }else{
            val = inputc.substr(0,inputc.find(splitter));
            inputc.erase(0,inputc.find(splitter) + 1);
        }
        ret.push_back(val);
    }
    /*std::cout << "input string: " << input << std::endl;
    std::cout << "result: <";
    
    for(int i =0 ; i < ret.size(); i++){
        std::cout << ret[i] << ",";
    }
    std::cout << ">" <<std::endl;*/
    return ret;
}
std::vector<int> splitint(std::string input, std::string splitter){
    std::vector<std::string> split_result = split(input,splitter);
    std::vector<int> ret = std::vector<int>(split_result.size());
    std::transform(split_result.begin(), split_result.end(), ret.begin(), [](std::string s){
        return atoi(s.c_str());
    });
    return ret;
}


