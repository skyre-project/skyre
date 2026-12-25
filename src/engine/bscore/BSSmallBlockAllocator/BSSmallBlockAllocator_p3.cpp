// BSSmallBlockAllocator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSSmallBlockAllocator.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with BSSmallBlockAllocator.cpp.
#include "types/BSSmallBlockAllocator.h"
#include <new>
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" {
void IMemoryStore_ctor(void*);  // base ctor
void dtor_140cebd80(void*);  // base dtor (EH unwind)
void BSSmallBlockAllocator_Pool_ctor(void*);  // bucket ctor
void BSSmallBlockAllocator_Pool_dtor(void*);  // bucket dtor
void EHVectorConstructorIterator(void*, unsigned long long, unsigned long long, void (*)(void*), void (*)(void*));
extern char DAT_141a22910[];  // vftable
__declspec(dllimport) void __stdcall InitializeCriticalSection(void*);
__declspec(dllimport) void* __stdcall VirtualAlloc(void*, unsigned long long, unsigned long, unsigned long);
}
namespace {
struct SBABase {
    __forceinline SBABase() { IMemoryStore_ctor(this); }
    __forceinline ~SBABase() { dtor_140cebd80(this); }
    char pad[0x1268];
};
struct SBA : SBABase {
    __forceinline SBA(unsigned addressSpace /* src: GUESS (high) */, unsigned commitSize /* src: GUESS (medium) */) {
        char* a1 = (char*)this;
        unsigned long long v3 = commitSize, v4 = addressSpace;
        *(void**)a1 = BSSmallBlockAllocator_vftable;
        EHVectorConstructorIterator(a1 + 8, 0x48, 0x40, BSSmallBlockAllocator_Pool_ctor, BSSmallBlockAllocator_Pool_dtor);
        InitializeCriticalSection(a1 + 0x1208);
        *(unsigned*)(a1 + 0x1230) = v4;
        *(unsigned long long*)(a1 + 0x1238) = 0;
        *(unsigned long long*)(a1 + 0x1240) = 0;
        *(unsigned long long*)(a1 + 0x1248) = 0;
        *(unsigned long long*)(a1 + 0x1250) = 0;
        *(unsigned long long*)(a1 + 0x1258) = 0;
        *(unsigned*)(a1 + 0x1260) = 0;
        *(char*)(a1 + 0x1264) = 1;
        unsigned long long v6, v7;
        if ((unsigned)v4 >= 0x200000)
            v6 = (v4 + 0x1fffff) & 0xffffffffffe00000ull;
        else
            v6 = 0x200000;
        if ((unsigned)v3 >= 0x200000)
            v7 = (v3 + 0x1fffff) & 0xffffffffffe00000ull;
        else
            v7 = 0x200000;
        void* v8 = VirtualAlloc(0, v6, 0x2000, 4);
        *(void**)(a1 + 0x1238) = v8;
        if (v8 && VirtualAlloc(v8, v7, 0x1000, 4)) {
            unsigned long long v9 = *(unsigned long long*)(a1 + 0x1238);
            *(unsigned long long*)(v9 + 0x1fffe8) = v9;
            *(unsigned long long*)(v9 + 0x1fffe0) = v9;
            *(unsigned long long*)(v9 + 0x1ffff0) = 0;
            *(unsigned*)(v9 + 0x1ffff8) = 0xff;
            *(char*)(v9 + 0x1ffffc) = 0;
            *(unsigned*)(a1 + 0x1260) += 0xff;
            *(unsigned long long*)(a1 + 0x1250) = v9;
            unsigned long long v10 = v9 + 0x200000;
            unsigned long long v11 = v7 + *(unsigned long long*)(a1 + 0x1238);
            *(unsigned long long*)(a1 + 0x1248) = v11;
            *(unsigned long long*)(a1 + 0x1240) = v11;
            if (v10 < v11) {
                do {
                    *(unsigned long long*)(v10 + 0x1ffff0) = 0;
                    *(unsigned*)(v10 + 0x1ffff8) = 0xff;
                    *(char*)(v10 + 0x1ffffc) = 0;
                    *(unsigned*)(a1 + 0x1260) += 0xff;
                    *(unsigned long long*)(v10 + 0x1fffe8) = *(unsigned long long*)(a1 + 0x1250);
                    *(unsigned long long*)(v10 + 0x1fffe0) = *(unsigned long long*)(*(unsigned long long*)(a1 + 0x1250) + 0x1fffe0);
                    *(unsigned long long*)(*(unsigned long long*)(*(unsigned long long*)(a1 + 0x1250) + 0x1fffe0) + 0x1fffe8) = v10;
                    *(unsigned long long*)(*(unsigned long long*)(a1 + 0x1250) + 0x1fffe0) = v10;
                    v10 += 0x200000;
                } while (v10 < *(unsigned long long*)(a1 + 0x1248));
                v9 = *(unsigned long long*)(a1 + 0x1250);
            }
            *(unsigned long long*)(a1 + 0x1258) = v9;
        }
        *(unsigned*)(a1 + 0x24) = 0x8;
        *(unsigned*)(a1 + 0x6c) = 0x10;
        *(unsigned*)(a1 + 0xb4) = 0x18;
        *(unsigned*)(a1 + 0xfc) = 0x20;
        *(unsigned*)(a1 + 0x144) = 0x28;
        *(unsigned*)(a1 + 0x18c) = 0x30;
        *(unsigned*)(a1 + 0x1d4) = 0x38;
        *(unsigned*)(a1 + 0x21c) = 0x40;
        *(unsigned*)(a1 + 0x264) = 0x48;
        *(unsigned*)(a1 + 0x2ac) = 0x50;
        *(unsigned*)(a1 + 0x2f4) = 0x58;
        *(unsigned*)(a1 + 0x33c) = 0x60;
        *(unsigned*)(a1 + 0x384) = 0x68;
        *(unsigned*)(a1 + 0x3cc) = 0x70;
        *(unsigned*)(a1 + 0x414) = 0x78;
        *(unsigned*)(a1 + 0x45c) = 0x80;
        *(unsigned*)(a1 + 0x4a4) = 0x88;
        *(unsigned*)(a1 + 0x4ec) = 0x90;
        *(unsigned*)(a1 + 0x534) = 0x98;
        *(unsigned*)(a1 + 0x57c) = 0xa0;
        *(unsigned*)(a1 + 0x5c4) = 0xa8;
        *(unsigned*)(a1 + 0x60c) = 0xb0;
        *(unsigned*)(a1 + 0x654) = 0xb8;
        *(unsigned*)(a1 + 0x69c) = 0xc0;
        *(unsigned*)(a1 + 0x6e4) = 0xc8;
        *(unsigned*)(a1 + 0x72c) = 0xd0;
        *(unsigned*)(a1 + 0x774) = 0xd8;
        *(unsigned*)(a1 + 0x7bc) = 0xe0;
        *(unsigned*)(a1 + 0x804) = 0xe8;
        *(unsigned*)(a1 + 0x84c) = 0xf0;
        *(unsigned*)(a1 + 0x894) = 0xf8;
        *(unsigned*)(a1 + 0x8dc) = 0x100;
        *(unsigned*)(a1 + 0x924) = 0x108;
        *(unsigned*)(a1 + 0x96c) = 0x110;
        *(unsigned*)(a1 + 0x9b4) = 0x118;
        *(unsigned*)(a1 + 0x9fc) = 0x120;
        *(unsigned*)(a1 + 0xa44) = 0x128;
        *(unsigned*)(a1 + 0xa8c) = 0x130;
        *(unsigned*)(a1 + 0xad4) = 0x138;
        *(unsigned*)(a1 + 0xb1c) = 0x140;
        *(unsigned*)(a1 + 0xb64) = 0x148;
        *(unsigned*)(a1 + 0xbac) = 0x150;
        *(unsigned*)(a1 + 0xbf4) = 0x158;
        *(unsigned*)(a1 + 0xc3c) = 0x160;
        *(unsigned*)(a1 + 0xc84) = 0x168;
        *(unsigned*)(a1 + 0xccc) = 0x170;
        *(unsigned*)(a1 + 0xd14) = 0x178;
        *(unsigned*)(a1 + 0xd5c) = 0x180;
        *(unsigned*)(a1 + 0xda4) = 0x188;
        *(unsigned*)(a1 + 0xdec) = 0x190;
        *(unsigned*)(a1 + 0xe34) = 0x198;
        *(unsigned*)(a1 + 0xe7c) = 0x1a0;
        *(unsigned*)(a1 + 0xec4) = 0x1a8;
        *(unsigned*)(a1 + 0xf0c) = 0x1b0;
        *(unsigned*)(a1 + 0xf54) = 0x1b8;
        *(unsigned*)(a1 + 0xf9c) = 0x1c0;
        *(unsigned*)(a1 + 0xfe4) = 0x1c8;
        *(unsigned*)(a1 + 0x102c) = 0x1d0;
        *(unsigned*)(a1 + 0x1074) = 0x1d8;
        *(unsigned*)(a1 + 0x10bc) = 0x1e0;
        *(unsigned*)(a1 + 0x1104) = 0x1e8;
        *(unsigned*)(a1 + 0x114c) = 0x1f0;
        *(unsigned*)(a1 + 0x1194) = 0x1f8;
        *(unsigned*)(a1 + 0x11dc) = 0x200;
    }
};
}
struct _RTL_CRITICAL_SECTION;  // windows.h CRITICAL_SECTION
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);

// sub_140ce9970  name: BSSmallBlockAllocator::BSSmallBlockAllocator  // src: FO4_PDB (??0BSSmallBlockAllocator@@QEAA@II@Z, matched within its source file (tools: small pool), confidence: medium: score 18.4, gap 15.0)
// sub_140ce9970 -- BSSmallBlockAllocator constructor: base ctor, 64 size-class buckets
// (eh vector ctor), critical section, reserves/commits the page arena and links 2MB pages.
BSSmallBlockAllocator* BSSmallBlockAllocator::Construct(unsigned addressSpace /* src: GUESS (high) */, unsigned commitSize /* src: GUESS (medium) */) {
    SKD_FN(140ce9970);
    __assume(this != 0);
    new ((void*)this) SBA(addressSpace, commitSize);
    return this;
}

// sub_140cea540  name: BSSmallBlockAllocator::RequestDecommit  // src: FO4_PDB (BSSmallBlockAllocator::RequestDecommit, exact hash of the masked bytes, unique on both sides)
// sub_140cea540 - under the critical section embedded at this+0x1208, run
// sub_140ceabd0((BSSmallBlockAllocator*)this) (trim trailing empty 2 MB blocks of the arena).
void BSSmallBlockAllocator::RequestDecommit() {
    SKD_FN(140cea540);
    _RTL_CRITICAL_SECTION* cs = (_RTL_CRITICAL_SECTION*)&this->lock;  // src: GUESS (high) (lock at +0x1208 is the embedded critical section)
    EnterCriticalSection(cs);
    this->PopUnusedBlockPages();  // callee takes char*; same pointer
    if (cs)
        LeaveCriticalSection(cs);
}
