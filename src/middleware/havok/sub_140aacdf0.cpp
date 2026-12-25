// name: hkStdioStreamReader::hkStdioStreamReader  // src: LE_MAP (??0hkStdioStreamReader@@QAE@PBD@Z, matched by the vtables it references: hkStdioStreamReader)
#include "types/hkStdioStreamReader.h"
extern "C" __declspec(dllimport) void* fopen(const char*, const char*);
extern "C" char DAT_1419befd0[];
extern "C" char DAT_1419bf030[];

extern "C" void* sub_140aacdf0(hkStdioStreamReader* a1, const char* handle /* name src: FO4_PDB */) {
    hkStdioStreamReader* p = a1;
    *(unsigned int*)&p->memSizeAndFlags = 0x1ffff;
    p->markPos = 0xffffffff;
    *(void**)p = DAT_1419befd0;
    p->isOk_ = true;
    void* f = fopen(handle, DAT_1419bf030);
    p->handle = f;
    p->isOk_ = f != 0;
    return a1;
}
