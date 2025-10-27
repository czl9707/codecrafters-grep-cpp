#include <string>
#include <memory>
#include "literalCharMatcher.h"

namespace matcher {

LiteralCharMatcher::LiteralCharMatcher(char pattern): pattern(pattern)
{
}

bool LiteralCharMatcher::matchPattern(const std::string& input_line) const
{
    return input_line.find(pattern) != std::string::npos;
}

}