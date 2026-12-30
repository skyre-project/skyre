// name: hkStdioStreamReader::hkStdioStreamReader  // src: LE_MAP (??0hkStdioStreamReader@@QAE@PBD@Z, matched by the vtables it references: hkStdioStreamReader)
#include "types/hkStdioStreamReader.h"
#include "global_names.h"
extern "C" __declspec(dllimport) void* fopen(const char*, const char*);
extern "C" char DAT_1419befd0[];
extern "C" char DAT_1419bf030[];

extern "C" void* sub_140aacdf0(hkStdioStreamReader* self /* src: GUESS (high) */, const char* handle /* name src: FO4_PDB */) {
    hkStdioStreamReader* p = self;
    *(unsigned int*)&p->memSizeAndFlags = 0x1ffff;
    p->markPos = 0xffffffff;
    *(void**)p = hkStdioStreamReader_vftable;
    p->isOk_ = true;
    void* f = fopen(handle, str_rb_2);
    p->handle = f;
    p->isOk_ = f != 0;
    return self;
}
