// name: G_Format  // src: GUESS (confidence: high) (runs a GMsgFormat over a sink, a format like '{0} : {1}' and two arguments)
// sub_140d1ad40: two-pass iterate-and-collect over a list using a 0x200-byte bump arena; returns it.ret
#include "types/GMemoryHeap.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GMsgFormat_ctor(char* self, void* a);  // 140d70350
extern "C" void GMsgFormat_Parse(char* p, const char* s);  // 140d73800
extern "C" unsigned char GMsgFormat_NextFormatter(char* self);  // 140d72dd0
extern "C" char* sub_140d70550(char* obj, char* self, long long a);
extern "C" char* GStrFormatter_ctor(char* obj, char* self, unsigned long long a);  // 140d70580
extern "C" void GMsgFormat_AddFormatter(char* self, char* obj, unsigned char flag);  // 140d70d40
extern "C" void GMsgFormat_FinishFormatD(char* self);  // 140d71e70
extern "C" void GMsgFormat_dtor(char* self);  // 140d70780

namespace {
struct Iter {
    char d[9];
    unsigned char flag;
    char pad[6];
    long long ret;
};
struct Arena {
    unsigned long long buf[65];
    unsigned long long top;
    unsigned long long rem;
};

__forceinline char* Take(Arena* ar) {
    char* p;
    if (ar->rem < 0x28) {
        void* o = (void*)ar->buf[0];
        if (!o) o = GMemory_pGlobalHeap;
        p = (char*)(*(void* (**)(void*, unsigned long long, unsigned long long, void*))(*(char**)o + 0x48))(o, 0x28, 8, 0);
    } else {
        p = (char*)ar->top;
        ar->top = ((ar->top + 0x27) & ~7ULL) + 8;
        unsigned long long d = ar->top - (unsigned long long)ar->buf - 8;
        ar->rem = d >= 0x200 ? 0 : 0x200 - d;
    }
    return p;
}
}

extern "C" long long sub_140d1ad40(void* src /* src: GUESS (medium) */, const char* fmt /* src: GUESS (medium) */, long long formatCtx /* src: GUESS (medium) */, unsigned long long* extra /* src: GUESS (medium) */) {
    // retail: ONE formatter object at rsp+0x20 (0x3f8): state +0, bump arena at +0x1e0 (Hex-Rays v22, rsp+0x200);
    // the constructor sub_140d70350 initialises all of it (arena top / remaining included)
    struct {
        Iter it;
        char mid[0x1e0 - sizeof(Iter)];
        Arena ar;
    } fm;
    static_assert(offsetof(decltype(fm), ar) == 0x1e0 && sizeof(fm) == 0x3f8, "formatter layout");
    Iter& it = fm.it;
    Arena& ar = fm.ar;
    GMsgFormat_ctor((char*)&it, src);
    GMsgFormat_Parse((char*)&it, fmt);
    while (GMsgFormat_NextFormatter((char*)&it)) {
        char* p = Take(&ar);
        char* obj = p ? sub_140d70550(p, (char*)&it, formatCtx) : 0;
        GMsgFormat_AddFormatter((char*)&it, obj, 1);
    }
    ++it.flag;
    while (GMsgFormat_NextFormatter((char*)&it)) {
        char* p = Take(&ar);
        char* obj = p ? GStrFormatter_ctor(p, (char*)&it, *extra) : 0;
        GMsgFormat_AddFormatter((char*)&it, obj, 1);
    }
    ++it.flag;
    GMsgFormat_FinishFormatD((char*)&it);
    long long r = it.ret;
    GMsgFormat_dtor((char*)&it);
    return r;
}
