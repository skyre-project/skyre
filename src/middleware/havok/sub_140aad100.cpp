// name: hkStdioStreamWriter::hkStdioStreamWriter  // src: GUESS (confidence: high) (sets the vtable and opens the file by name, if there is one)
// hkStdioStreamWriter ctor: init fields, optionally call base init with a2, return this.
#include "types/hkStdioStreamWriter.h"
#include "global_names.h"
extern "C" char DAT_1419bf040[];
extern "C" char DAT_1419bf090[];
extern "C" void hkStdioStreamWriter_openFile(void* self, void* a2, void* a3);  // 140aad150

extern "C" void* sub_140aad100(hkStdioStreamWriter* self, void* a2) {
    hkStdioStreamWriter* p = self;
    *(unsigned int*)&p->memSizeAndFlags = 0x1ffff;
    *(void**)p = hkStdioStreamWriter_vftable;
    p->handle = 0;
    p->owned = 1;
    if (a2)
        hkStdioStreamWriter_openFile(self, a2, str_wb_2);
    return self;
}
