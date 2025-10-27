#pragma once

#include <string>
#include <memory>
#include "matcher.h"

namespace matcher {

class LiteralCharMatcher : public Matcher {
private:
    char pattern;

public:
    LiteralCharMatcher(char pattern);    
    bool matchPattern(const std::string& input_line) const override;
};

}