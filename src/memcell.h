/* Memory cell used by the SML */

#ifndef __MEMCELL_H__
#define __MEMCELL_H__

class MemCell
{
public:
    int   getContent(void);
    void  setContent(int _newContent);
private:
    int   _content;
};

#endif
