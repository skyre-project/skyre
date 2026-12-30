// name: InitHavokAndErrorHandler  // src: GUESS (confidence: medium) (HavokSystem::Init, then makes the 0x138-byte HavokError handler and registers it; Main::Init calls it)
// sub_1403fd650: TLS-tagged init; allocs two objects, copies cwd tail after "TES4"/"tes4", registers callbacks.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/HavokError.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1403fd650_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403fd650_p {
    unsigned char _pad_0[0x8];
    unsigned short memSize;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403fd650_p) == 0xA, "Struct_1403fd650_p layout");
}

namespace {
// Struct_1403fd650_q: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403fd650_q {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int memSizeAndRefCount;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1403fd650_q) == 0x10, "Struct_1403fd650_q layout");
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

extern "C" void HavokSystem_Init(unsigned int);  // 1410952f0
extern "C" void bhkWorld_GarbageCollectHavokMemory();  // 14104be40
extern "C" void SetGlobal_542a0(unsigned long long a);  // 1410542a0
extern "C" void* HavokError_ctor_fdfb0(void*);  // 1403fdfb0
extern "C" void RefCountedObject_Release(void*);  // 140aa2890
extern "C" char* crt_strstr_a97e6(const char*, const char*);  // 1415a97e6
extern "C" void BGSMaterialType_GetColorByMaterial();  // 140322780
extern "C" char BGSMaterialType_GetIsStairs(__int64 a1);  // 1403227b0
extern "C" void BGSMaterialType_GetMaterialName();  // 1403227e0
extern "C" __declspec(dllimport) int strncpy_s(char*, unsigned long long, const char*, unsigned long long);
extern "C" char DAT_141866d60[];
extern "C" char str_1417f95a8[];
extern "C" char str_141866e44[];
extern "C" unsigned int DAT_14369a278;
extern "C" unsigned int DAT_14325a844;
extern "C" void* DAT_14325a898;
extern "C" void* DAT_14325a8a0;
extern "C" void (*DAT_143337860)();
extern "C" void (*DAT_143337868)();

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned v) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = v;
    }
    ~TagScope() { *slot = old; }
};
}

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_1403fd650() {
    TagScope tag(0x2f);
    HavokSystem_Init(g_tls_index);

    hkMemoryRouter* v = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    Struct_1403fd650_p* p = (Struct_1403fd650_p*)v->heap->blockAlloc(0x138);
    p->memSize = 0x138;
    HavokError* s = (HavokError*)HavokError_ctor_fdfb0(p);
    if (hkSingleton_hkError_s_instance)
        RefCountedObject_Release(hkSingleton_hkError_s_instance);
    hkSingleton_hkError_s_instance = s;

    hkMemoryRouter* router = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    Struct_1403fd650_q* q = (Struct_1403fd650_q*)router->heap->blockAlloc(0x10);
    q->memSizeAndRefCount = 0x1ffff;
    q->vtbl = HavokStreambufFactory_vftable;
    if (hkSingleton_hkFileSystem_s_instance)
        RefCountedObject_Release(hkSingleton_hkFileSystem_s_instance);
    hkSingleton_hkFileSystem_s_instance = q;

    char Buffer[296];
    GetCurrentDirectoryA(0x104, Buffer);
    char* m = crt_strstr_a97e6(Buffer, str_TES4);
    if (!m)
        m = crt_strstr_a97e6(Buffer, str_tes4);
    if (m) {
        unsigned long long n = m - Buffer;
        strncpy_s((char*)&s->tes4RootPath, n + 1, Buffer, n);
        ((char*)s)[0x30 + n] = 0;
    }

    DAT_143337860 = BGSMaterialType_GetColorByMaterial;
    SetGlobal_542a0((unsigned long long)BGSMaterialType_GetIsStairs);
    DAT_143337868 = BGSMaterialType_GetMaterialName;
    bhkWorld_GarbageCollectHavokMemory();
}
