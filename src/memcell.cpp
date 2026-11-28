#include "memcell.h"

int MemCell::getContent(void)
{
    return _content;
}

void MemCell::setContent(int _newContent)
{
    _content = _newContent;
}
