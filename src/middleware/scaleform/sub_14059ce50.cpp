// name: DownloadQueue_AddByName  // src: GUESS (confidence: medium) (makes an entry from a name, a flag and two numbers and adds it to the queue)
// sub_14059ce50: builds a 0x20-byte record from a string + flag/ints, calls sub_14059df30 on it, then releases the string.
#include "global_names.h"  // global names
struct BSStr;
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" unsigned DownloadQueue_Add(void* a1, void* a2);  // 14059df30
extern "C" char DAT_143210ff0[];
namespace {
struct Rec {
    void* s;
    unsigned n;
    char flag;
    int b;
    int c;
};
struct Guard {
    Rec* r;
    ~Guard() { FreeBlockAndNull(&r->s); }
};
}

extern "C" void sub_14059ce50(const char* src /* src: GUESS (medium) */, char a2, int a3, int a4) {
    Rec v;
    v.s = 0;
    v.n = 0;
    Guard g = {&v};
    BSString_Set_0d710((BSStr*)&v, src, 0);
    v.flag = a2;
    v.b = a3;
    v.c = a4;
    DownloadQueue_Add(g_pSourceEntry, &v);
}
