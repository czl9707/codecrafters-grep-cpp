#pragma once

#include <string>
#include <memory>

namespace matcher {

class Matcher {

public:
    bool virtual matchPattern(const std::string&) const = 0;

    static const std::unique_ptr<Matcher> fromPattern(const std::string& pattern);
};

}