// name: SkyrimScript::BindMathToScript  // src: LE_MAP (?BindMathToScript@SkyrimScript@@YAXABV?$BSTSmartPointer@VIVirtualMachine@BSScript@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched by unique string "RadiansToDegrees")
// sub_140a30a20: register the papyrus "Math" static natives with the VM (vm -> VM): for each of abs, acos, asin,
// atan, Ceiling, cos, DegreesToRadians, Floor, pow, RadiansToDegrees, sin, sqrt, tan allocate a 0x58-byte
// NativeFunction1/2 (MemoryManager, tag 0x14), set its vtable/impl/return+param type slots, then call
// VM vfunc +0xC0 (register function) and +0xD0 (set callable-from-tasklet flag).
#include "types/BSScript__IVirtualMachine.h"
#include "types/MemoryManager.h"
#include <stddef.h>
#include "types/BSScript__Internal__VirtualMachine.h"

namespace {
// Struct_NF_unk30_2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_NF_unk30_2 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
}

namespace {
// Struct_140a30a20_NF_d: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140a30a20_NF_d {
    unsigned char _pad_0[0x28];
    unsigned long long unk28;           // 28
    char* unk30;                        // 30
    unsigned char _pad_38[0x18];
    void* unk50;  // 50
};
static_assert(sizeof(Struct_140a30a20_NF_d) == 0x58, "Struct_140a30a20_NF_d layout");
}

// Opaque_140a309d0_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a309d0_unused;
// Opaque_140a30980_unusedArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a30980_unusedArg;
// Opaque_140a30790_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a30790_unused;
// Opaque_140a30740_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a30740_unused;

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" char vtbl_1419a2720[];  // NativeFunction1<StaticFunctionTag,float,float>
extern "C" char vtbl_1419a27e0[];  // NativeFunction1<StaticFunctionTag,int,float>
extern "C" char vtbl_1419a28a0[];  // NativeFunction2<StaticFunctionTag,float,float,float>
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void* BSScript_NF_util_NativeFunctionBase_ctor(void* self, const char* name, const char* cls, unsigned char isStatic, unsigned int np);  // 1414aa0f0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" unsigned DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" void Papyrus_Math_abs();  // 140a31a50
extern "C" float Papyrus_Math_acos(BSScript__Internal__VirtualMachine* apVM, unsigned auiStackID, Opaque_140a30740_unused* a3, float value);
extern "C" float Papyrus_Math_asin(BSScript__Internal__VirtualMachine* apVM, unsigned int auiStackID, Opaque_140a30790_unused* a3, float a4);
extern "C" float Papyrus_Math_atan(BSScript__Internal__VirtualMachine* a1, __int64 a2, __int64 a3, float tangent);  // 140a307e0
extern "C" void GameScript_st_Math_Ceiling();  // 140a30800
extern "C" float Papyrus_Math_cos(BSScript__Internal__VirtualMachine* self, unsigned a2, long long unused, float deg);  // 140a30840
extern "C" void DegreesToRadians();  // 140a30890
extern "C" void GameScript_st_Math_Floor();  // 140a308b0
extern "C" float Papyrus_Math_pow(BSScript__Internal__VirtualMachine* self, unsigned int a2, long long a3, float base, float Y);  // 140a308f0
extern "C" void RadiansToDegrees();  // 140a30960
extern "C" float Papyrus_Math_sin(BSScript__Internal__VirtualMachine* self, unsigned a2, Opaque_140a30980_unusedArg* a3, float degrees);
extern "C" void Papyrus_Math_sqrt();  // 140a31a60
extern "C" float Papyrus_Math_tan(BSScript__Internal__VirtualMachine* a1, unsigned int logId, Opaque_140a309d0_unused* a3, float degrees);

namespace {
struct TagScope {
    unsigned old;  // src: GUESS (medium) (saved TLS alloc tag)
    ~TagScope() { core1_tlsAllocTag = old; }
};

__forceinline unsigned long long Var(unsigned ty /* src: GUESS (medium) */) {
    volatile unsigned long long t = 0;  // src: GUESS (low)
    *(volatile unsigned*)&t = ty;
    return t;
}

struct NF {
    char d[0x58];  // src: GUESS (medium) (raw NativeFunction storage)
    static void* operator new(size_t) noexcept {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);
    }
    static void operator delete(void* p /* src: GUESS (medium) */, size_t) noexcept { operator_delete_sized(p, 0x58); }
    __forceinline NF(const char* name /* src: GUESS (high) */, const void* vt /* src: GUESS (medium) */,
                     void* fn /* src: GUESS (medium) */, unsigned np /* src: GUESS (medium) */,
                     unsigned ret /* src: GUESS (medium) */, unsigned p1 /* src: GUESS (low) */,
                     unsigned p2 /* src: GUESS (low) */) {
        BSScript_NF_util_NativeFunctionBase_ctor(this, name, "Math", 1, np);
        *(const void**)d = vt;
        ((Struct_140a30a20_NF_d*)d)->unk50 = fn;
        unsigned old = core1_tlsAllocTag;  // src: GUESS (medium) (saved TLS tag)
        core1_tlsAllocTag = 0x14;
        ((Struct_140a30a20_NF_d*)d)->unk28 = Var(ret);
        ((Struct_NF_unk30_2*)(((Struct_140a30a20_NF_d*)d)->unk30))->unk08 = Var(p1);
        if (p2) *(unsigned long long*)(((Struct_140a30a20_NF_d*)d)->unk30 + 0x18) = Var(p2);
        core1_tlsAllocTag = old;
    }
};
}

typedef void (*RegFn)(void*, void*);
typedef void (*FlagFn)(void*, const char*, const char*, unsigned char);

#define REG(NAME, FN, VT, NP, RET, P1, P2) \
    { \
        NF* o = new NF(NAME, VT, (void*)FN, NP, RET, P1, P2); /* src: GUESS (high) */ \
        ((RegFn)(*(const BSScript__IVirtualMachine_vtbl**)*vm)->BindNativeMethod)((void*)*vm, o); \
        ((FlagFn)(*(const BSScript__IVirtualMachine_vtbl**)*vm)->SetCallableFromTasklets2)((void*)*vm, "Math", NAME, 1); \
    }

extern "C" void sub_140a30a20(unsigned long long* vm /* src: GUESS (medium) */) {
    TagScope outer;  // src: GUESS (medium) (restores the TLS tag on exit)
    outer.old = core1_tlsAllocTag;
    core1_tlsAllocTag = 0x14;
    REG("abs", Papyrus_Math_abs, vtbl_1419a2720, 1, 4, 4, 0)
    REG("acos", Papyrus_Math_acos, vtbl_1419a2720, 1, 4, 4, 0)
    REG("asin", Papyrus_Math_asin, vtbl_1419a2720, 1, 4, 4, 0)
    REG("atan", Papyrus_Math_atan, vtbl_1419a2720, 1, 4, 4, 0)
    REG("Ceiling", GameScript_st_Math_Ceiling, vtbl_1419a27e0, 1, 3, 4, 0)
    REG("cos", Papyrus_Math_cos, vtbl_1419a2720, 1, 4, 4, 0)
    REG("DegreesToRadians", DegreesToRadians, vtbl_1419a2720, 1, 4, 4, 0)
    REG("Floor", GameScript_st_Math_Floor, vtbl_1419a27e0, 1, 3, 4, 0)
    REG("pow", Papyrus_Math_pow, vtbl_1419a28a0, 2, 4, 4, 4)
    REG("RadiansToDegrees", RadiansToDegrees, vtbl_1419a2720, 1, 4, 4, 0)
    REG("sin", Papyrus_Math_sin, vtbl_1419a2720, 1, 4, 4, 0)
    REG("sqrt", Papyrus_Math_sqrt, vtbl_1419a2720, 1, 4, 4, 0)
    REG("tan", Papyrus_Math_tan, vtbl_1419a2720, 1, 4, 4, 0)
}
