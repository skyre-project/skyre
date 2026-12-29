// name: SkyrimScript::BindTESNPCToScript  // src: LE_MAP (?BindTESNPCToScript@SkyrimScript@@YAXABV?$BSTSmartPointer@VIVirtualMachine@BSScript@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched by unique string "SetInvulnerable")
// sub_140a3cb40: register the papyrus ActorBase natives with the VM (vm -> VM): GetClass, GetDeadCount,
// GetGiftFilter, GetRace, GetSex, IsEssential, IsInvulnerable, IsProtected, IsUnique, SetEssential,
// SetInvulnerable, SetProtected, SetOutfit.  Each is a 0x58-byte function object allocated under tag 0x19 and
// registered via VM vfunc +0xC0.  Object return/parameter types are resolved through VM vfunc +0x50
// (type id -> counted type record; falls back to the plain variant type 1).
#include "types/NativeFunction2.h"
#include "types/NativeFunction1.h"
#include "types/NativeFunction0.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stddef.h>
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESNPC.h"

namespace {
// Struct_NF__descTable: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_NF__descTable {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
}
// Opaque_140a3e0b0_unused2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a3e0b0_unused2;

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" char vtbl_1419a68f0[];  // NativeFunction0<TESNPC,TESClass*>
extern "C" char vtbl_1419a69b0[];  // NativeFunction0<TESNPC,int>
extern "C" char vtbl_1419a6a70[];  // NativeFunction0<TESNPC,BGSListForm*>
extern "C" char vtbl_1419a6b30[];  // NativeFunction0<TESNPC,TESRace*>
extern "C" char vtbl_1419a6bf0[];  // NativeFunction0<TESNPC,bool>
extern "C" char vtbl_1419a6cb0[];  // NativeFunction1<TESNPC,void,bool>
extern "C" char vtbl_1419a6d70[];  // NativeFunction2<TESNPC,void,BGSOutfit*,bool>
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/Struct_1409fdbf0.h"
struct BSScript__ObjectTypeInfo;
struct MemoryManager;
extern "C" void* BSScript_NF_util_NativeFunctionBase_ctor(void* self, const char* name, const char* cls, unsigned char isStatic, unsigned int np);  // 1414aa0f0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" void BSScript_ObjectTypeInfo_dtor(BSScript__ObjectTypeInfo* p);  // 141491e00
extern "C" unsigned DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char* sub_140a3e030(char* a, char* b, char* c);
extern "C" int Papyrus_ActorBase_GetDeadCount(BSScript__Internal__VirtualMachine* a1, long long a2, TESNPC* a3);  // 140a3cab0
extern "C" char* sub_140a3e040(char* a, char* b, char* c);
extern "C" char* sub_140a3e050(char* a, char* b, char* c);
extern "C" void sub_140a3e060(char* a, char* b, char* c);
extern "C" unsigned char sub_140a3e070(char* a, char* b, char* c);
extern "C" void sub_140a3e080(char* a, char* b, char* c);
extern "C" unsigned char sub_140a3e090(char* a, char* b, char* c);
extern "C" unsigned char sub_140a3e0a0(char* a, char* b, char* c);
extern "C" void Papyrus_ActorBase_SetEssential(BSScript__Internal__VirtualMachine* a1, Opaque_140a3e0b0_unused2* a2, TESNPC* owner, char flag);
extern "C" void Papyrus_ActorBase_SetInvulnerable();  // 140a3e100
extern "C" void Papyrus_ActorBase_SetProtected(BSScript__Internal__VirtualMachine* unused1, __int64 unused2, TESNPC* self, char setFlag);  // 140a3e120
extern "C" void sub_140a3cad0();

namespace {
struct TagScope {
    unsigned old;
    ~TagScope() { core1_tlsAllocTag = old; }
};

__forceinline unsigned long long Var(unsigned ty) {
    volatile unsigned long long t = 0;
    *(volatile unsigned*)&t = ty;
    return t;
}

struct TypeRef {  // counted type record (count at +0, size 0x38) + spare slot
    int* p;
    unsigned long long extra;
    ~TypeRef() {
        if (p) {
            if (_InterlockedExchangeAdd((volatile long*)p, -1) == 1) {
                BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)p);
                operator_delete_sized(p, 0x38);
            }
        }
    }
};

// resolve the variant for a type id via VM vfunc +0x50
__forceinline unsigned long long ResolveType(unsigned long long* vm /* src: GUESS (medium) */, int id, TypeRef& r) {
    r.p = 0;
    char ok = ((char (*)(void*, int, TypeRef*))((const BSScript__IVirtualMachine_vtbl*)(*(void***)*vm))->GetScriptObjectType2)((void*)*vm, id, &r);  // class: GUESS (confidence: medium) (read, not recorded)
    unsigned long long t;
    if (ok) {
        if (r.p) {
            t = (unsigned long long)r.p;
        } else {
            t = Var(1);
        }
    } else {
        r.extra = 1;
        t = Var(1);
    }
    return t;
}

struct NF {
    char d[0x58];
    static void* operator new(size_t) noexcept {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);
    }
    static void operator delete(void* p, size_t) noexcept { operator_delete_sized(p, 0x58); }

    // zero params, constant return type
    __forceinline NF(const char* name, const void* vt, void* fn, unsigned ret) {
        BSScript_NF_util_NativeFunctionBase_ctor(this, name, "ActorBase", 0, 0);
        *(const void**)d = vt;
        ((NativeFunction0*)d)->stub = fn;
        unsigned old = core1_tlsAllocTag;
        *(unsigned long long*)((NativeFunction0*)d)->_retType = Var(ret);
        core1_tlsAllocTag = old;
    }
    // zero params, object return type
    __forceinline NF(const char* name, const void* vt, void* fn, int typeId, unsigned long long* vm /* src: GUESS (medium) */) {
        BSScript_NF_util_NativeFunctionBase_ctor(this, name, "ActorBase", 0, 0);
        *(const void**)d = vt;
        ((NativeFunction0*)d)->stub = fn;
        TagScope s;
        s.old = core1_tlsAllocTag;
        core1_tlsAllocTag = 0x14;
        unsigned long long t;
        {
            TypeRef r;
            t = ResolveType(vm, typeId, r);
        }
        *(unsigned long long*)((NativeFunction0*)d)->_retType = t;
    }
    // one bool parameter, void return
    __forceinline NF(const char* name, const void* vt, void* fn) {
        BSScript_NF_util_NativeFunctionBase_ctor(this, name, "ActorBase", 0, 1);
        *(const void**)d = vt;
        ((NativeFunction1*)d)->stub = fn;
        unsigned old = core1_tlsAllocTag;
        core1_tlsAllocTag = 0x14;
        *(unsigned long long*)((NativeFunction1*)d)->_retType = 0;
        ((Struct_NF__descTable*)(*(char**)((NativeFunction1*)d)->_descTable))->unk08 = Var(5);
        core1_tlsAllocTag = old;
    }
    // SetOutfit(BGSOutfit*, bool)
    __forceinline NF(const char* name, const void* vt, void* fn, unsigned long long* vm /* src: GUESS (medium) */) {
        BSScript_NF_util_NativeFunctionBase_ctor(this, name, "ActorBase", 0, 2);
        *(const void**)d = vt;
        ((NativeFunction2*)d)->stub = fn;
        TagScope s;
        s.old = core1_tlsAllocTag;
        core1_tlsAllocTag = 0x14;
        *(unsigned long long*)((NativeFunction2*)d)->_retType = 0;
        unsigned long long t;
        {
            TypeRef r;
            t = ResolveType(vm, 0x7C, r);
        }
        *(unsigned long long*)&((Struct_1409fdbf0*)(*(char**)((NativeFunction2*)d)->_descTable))->second = t;
        *(unsigned long long*)&((Struct_1409fdbf0*)(*(char**)((NativeFunction2*)d)->_descTable))->unk18 = Var(5);
    }
};
}

typedef void (*RegFn)(void*, void*);
#define REG(OBJ) ((RegFn)(*(const BSScript__IVirtualMachine_vtbl**)*vm)->BindNativeMethod)((void*)*vm, OBJ)

extern "C" unsigned sub_140a3cb40(unsigned long long* vm /* src: GUESS (medium) */) {
    TagScope outer;
    outer.old = core1_tlsAllocTag;
    core1_tlsAllocTag = 0x19;
    NF* f;
    f = new NF("GetClass", vtbl_1419a68f0, (void*)sub_140a3e030, 0x0A, vm);
    REG(f);
    f = new NF("GetDeadCount", vtbl_1419a69b0, (void*)Papyrus_ActorBase_GetDeadCount, 3u);
    REG(f);
    f = new NF("GetGiftFilter", vtbl_1419a6a70, (void*)sub_140a3e040, 0x5B, vm);
    REG(f);
    f = new NF("GetRace", vtbl_1419a6b30, (void*)sub_140a3e050, 0x0E, vm);
    REG(f);
    f = new NF("GetSex", vtbl_1419a69b0, (void*)sub_140a3e060, 3u);
    REG(f);
    f = new NF("IsEssential", vtbl_1419a6bf0, (void*)sub_140a3e070, 5u);
    REG(f);
    f = new NF("IsInvulnerable", vtbl_1419a6bf0, (void*)sub_140a3e080, 5u);
    REG(f);
    f = new NF("IsProtected", vtbl_1419a6bf0, (void*)sub_140a3e090, 5u);
    REG(f);
    f = new NF("IsUnique", vtbl_1419a6bf0, (void*)sub_140a3e0a0, 5u);
    REG(f);
    f = new NF("SetEssential", vtbl_1419a6cb0, (void*)Papyrus_ActorBase_SetEssential);
    REG(f);
    f = new NF("SetInvulnerable", vtbl_1419a6cb0, (void*)Papyrus_ActorBase_SetInvulnerable);
    REG(f);
    f = new NF("SetProtected", vtbl_1419a6cb0, (void*)Papyrus_ActorBase_SetProtected);
    REG(f);
    f = new NF("SetOutfit", vtbl_1419a6d70, (void*)sub_140a3cad0, vm);
    REG(f);
    return outer.old;
}
