// name: std::allocator::construct<0xAB58>  // src: GUESS (confidence: medium) (zero-init and construct sub-objects of a large state struct (rdx = this))
// sub_1413f9210: zero-init and construct sub-objects of a large state struct (rdx = this).
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>

namespace {
// Struct_1413f9210_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413f9210_p {
    unsigned char _pad_0[0x5750];
    unsigned char mediaInfo[0x5A8];       // 5750  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long mediaBegin;         // 5CF8  src: GUESS (medium)
    unsigned long long mediaEnd;         // 5D00  src: GUESS (medium)
    unsigned long long mediaCapacity;         // 5D08  src: GUESS (low)
    unsigned long long mediaCount;         // 5D10  src: GUESS (medium)
    unsigned char _pad_5D18[0x43E0];
    unsigned long long unkA0F8;         // A0F8
    unsigned long long unkA100;         // A100
    unsigned long long unkA108;         // A108
    unsigned long long unkA110;         // A110
    unsigned char _pad_A118[0x900];
    unsigned char unkAA18[0x120];       // AA18  src: SHAPE (embedded object: address only)
    unsigned long long unkAB38;         // AB38
    unsigned long long unkAB40;         // AB40
    unsigned long long unkAB48;         // AB48
    unsigned long long unkAB50;         // AB50
};
static_assert(sizeof(Struct_1413f9210_p) == 0xAB58, "Struct_1413f9210_p layout");
}

extern "C" void* crt_memset(void* p, int c, unsigned long long n);  // 1415a97f8
extern "C" void bnet_Mods_ContentBase_ctor(void* p);  // 14134f4e0
extern "C" void bnet_Mods_MediaInfo_ctor(void* p);  // 14134ddb0
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" void __cdecl std_vector_ctor_4f4c0(void* p);  // 14134f4c0
extern "C" void __cdecl std_vector_dtor_6e7a0(void* p);  // 14126e7a0

extern "C" void sub_1413f9210(void* a1, Struct_1413f9210_p* p) {
    try {
        crt_memset(p, 0, 0xab58);
        bnet_Mods_ContentBase_ctor(p);
        crt_memset(&p->mediaInfo, 0, 0x5a8);
        bnet_Mods_MediaInfo_ctor(&p->mediaInfo);
        p->mediaBegin = 0;
        p->mediaEnd = 0;
        p->mediaCapacity = 0;
        p->mediaCount = 0;
        p->unkA0F8 = 0;
        p->unkA100 = 0;
        p->unkA108 = 0;
        p->unkA110 = 0;
        EHVectorConstructorIterator(&p->unkAA18, 0x18, 0xc, std_vector_ctor_4f4c0, std_vector_dtor_6e7a0);
        p->unkAB38 = 0;
        p->unkAB40 = 0;
        p->unkAB48 = 0;
        p->unkAB50 = 0;
    } catch (...) {
        throw;
    }
}
