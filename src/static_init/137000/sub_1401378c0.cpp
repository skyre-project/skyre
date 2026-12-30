// name: Options::~Options  // src: GUESS (confidence: medium) (scalar deleting dtor: releases two vectors, calls base teardown, frees self if flag bit 1 set)
// sub_1401378c0: Options scalar deleting dtor (release two vectors, base teardown, optional free)
#include "types/UI_element.h"
#include "types/Options.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void Sizing_mpSizer_DeleteAllChildren(char* self);  // 1415e6ae0
extern "C" __declspec(dllimport) __declspec(noreturn) void __cdecl _invalid_parameter_noinfo_noreturn(void);
extern "C" char DAT_141b5a808[];

namespace {
__forceinline void relvec(char* self, long long off) {
    char* v = *(char**)(self + off);
    if (v) {
        if ((unsigned long long)(8 * ((*(long long*)(self + off + 0x10) - (long long)v) >> 3)) >= 0x1000) {
            if ((unsigned long long)((long long)v - *(long long*)(v - 8) - 8) > 0x1F)
                _invalid_parameter_noinfo_noreturn();
            v = *(char**)(v - 8);
        }
        ((void (*)(void*))operator_delete_sized)(v);
        *(long long*)(self + off) = 0;
        *(long long*)(self + off + 0x8) = 0;
        *(long long*)(self + off + 0x10) = 0;
    }
}

struct FreeGuard {
    char* p;
    char flag;
    ~FreeGuard() {
        if (flag & 1)
            ((void (*)(void*))operator_delete_sized)(p);
    }
};
}

extern "C" void* sub_1401378c0(Options* self, char freeFlag /* src: GUESS (medium) */) {
    FreeGuard g;
    g.p = (char*)self;
    g.flag = freeFlag;
    *(void**)self = (void*)Options_vftable;
    Sizing_mpSizer_DeleteAllChildren((char*)self->bottomBar);
    relvec((char*)self, 0xa8);
    relvec((char*)self, 0x68);
    self->Destruct();
    return (char*)self;
}
