// name: SkyrimScript::BindSpellItemToScript  // src: LE_MAP (?BindSpellItemToScript@SkyrimScript@@YAXABV?$BSTSmartPointer@VIVirtualMachine@BSScript@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched by unique string "RemoteCast")
// sub_140a33140: register the papyrus Spell natives with the VM (a1 -> VM): Cast (latent, 2 objects), RemoteCast
// (latent, 3 objects), IsHostile, Preload, Unload.  Each is a 0x58-byte function object allocated under tag 0x19
// and registered via VM vfunc +0xC0; Cast/RemoteCast are additionally flagged through vfunc +0xD0.  Returns the
// saved outer tag (retail eax).
#include "types/NativeFunction3.h"
#include "types/NativeFunction2.h"
#include "types/NativeFunction0.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stddef.h>
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/SpellItem.h"
#include "types/TESObjectREFR.h"
#include "skd_ints.h"

namespace {
// Struct_NF_handleOut: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_NF_handleOut {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
}

namespace {
// Struct_NF__descTable: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_NF__descTable {
    unsigned char _pad_0[0x18];
    unsigned long long unk18;  // 18
};
}

namespace {
// Struct_140a33140_NF_v11: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140a33140_NF_v11 {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
static_assert(sizeof(Struct_140a33140_NF_v11) == 0x10, "Struct_140a33140_NF_v11 layout");
}

namespace {
// Struct_140a33140_NF_v16: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140a33140_NF_v16 {
    unsigned char _pad_0[0x28];
    long long unk28;  // 28
};
static_assert(sizeof(Struct_140a33140_NF_v16) == 0x30, "Struct_140a33140_NF_v16 layout");
}

namespace {
// Struct_140a33140_NF_v7: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140a33140_NF_v7 {
    unsigned char _pad_0[0x18];
    long long unk18;  // 18
};
static_assert(sizeof(Struct_140a33140_NF_v7) == 0x20, "Struct_140a33140_NF_v7 layout");
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" char vtbl_1419a32a0[];  // NativeFunction2<SpellItem,bool,TESObjectREFR*,TESObjectREFR*>
extern "C" char vtbl_1419a3360[];  // NativeLatentFunction2<SpellItem,void,TESObjectREFR*,TESObjectREFR*>
extern "C" char vtbl_1419a3420[];  // NativeFunction3<SpellItem,bool,TESObjectREFR*,Actor*,TESObjectREFR*>
extern "C" char vtbl_1419a34e0[];  // NativeLatentFunction3<SpellItem,void,TESObjectREFR*,Actor*,TESObjectREFR*>
extern "C" char vtbl_1419a35a0[];  // NativeFunction0<SpellItem,bool>
extern "C" char vtbl_1419a3660[];  // NativeFunction0<SpellItem,void>
extern "C" void* BSScript_NF_util_NativeFunctionBase_ctor(void* self, const char* name, const char* cls, unsigned char isStatic, unsigned int np);  // 1414aa0f0
#include <stdint.h>
#include "global_names.h"  // global names
struct BSScript__IVirtualMachine;
struct BSScript__ObjectTypeInfo;
struct MemoryManager;
extern "C" long long* BSScript_TypeTraits_TESObjectREFR_QTypeInfo(void* out, BSScript__IVirtualMachine* vmType);  // 1409fece0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" void BSScript_ObjectTypeInfo_dtor(BSScript__ObjectTypeInfo* p);  // 141491e00
extern "C" unsigned DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" bool Papyrus_Spell_Cast(BSScript__Internal__VirtualMachine* a1, int a2, SpellItem* a3, TESObjectREFR* a4, TESObjectREFR* a5);  // 140a32e90
extern "C" bool Papyrus_Spell_RemoteCast(char* a1, int a2, char* a3, char* a4, char* a5, char* a6);  // 140a32fd0
extern "C" bool sub_140a33f30(char* a, char* b, char* c);
extern "C" void sub_140a33f40(char* a, char* b, char* c);
extern "C" void sub_140a33f50();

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

struct NF {
    char d[0x58];
    static void* operator new(size_t) noexcept {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);
    }
    static void operator delete(void* p, size_t) noexcept { operator_delete_sized(p, 0x58); }

    // Cast: bool Cast(ObjectReference, ObjectReference), latent
    __forceinline NF(unsigned long long* vm /* src: GUESS (high) */, long long* v29, long long* v30) {
        BSScript_NF_util_NativeFunctionBase_ctor(this, "Cast", "Spell", 0, 2);
        *(const void**)d = vtbl_1419a32a0;
        ((NativeFunction2*)d)->stub = (void*)Papyrus_Spell_Cast;
        unsigned old = core1_tlsAllocTag;
        core1_tlsAllocTag = 0x14;
        *(unsigned long long*)((NativeFunction2*)d)->_retType = 5;
        Struct_140a33140_NF_v11* v6 = (Struct_140a33140_NF_v11*)*(char**)((NativeFunction2*)d)->_descTable;
        v6->unk08 = *BSScript_TypeTraits_TESObjectREFR_QTypeInfo(v29, (BSScript__IVirtualMachine*)*vm);
        Struct_140a33140_NF_v7* v7 = (Struct_140a33140_NF_v7*)*(char**)((NativeFunction2*)d)->_descTable;
        v7->unk18 = *BSScript_TypeTraits_TESObjectREFR_QTypeInfo(v30, (BSScript__IVirtualMachine*)*vm);
        core1_tlsAllocTag = old;
        *(const void**)d = vtbl_1419a3360;
        ((Struct_NF_handleOut*)v30)->unk08 = 0;
        *(unsigned long long*)((NativeFunction2*)d)->_retType = 0;
        ((NativeFunction2*)d)->_isLatent = true;
    }
    // RemoteCast: bool RemoteCast(ObjectReference, Actor, ObjectReference), latent
    __forceinline NF(unsigned long long* vm /* src: GUESS (high) */, long long* v31, long long* v32, int) {
        BSScript_NF_util_NativeFunctionBase_ctor(this, "RemoteCast", "Spell", 0, 3);
        *(const void**)d = vtbl_1419a3420;
        *(void**)&((NativeFunction3*)d)->stub = (void*)Papyrus_Spell_RemoteCast;
        unsigned old = core1_tlsAllocTag;
        core1_tlsAllocTag = 0x14;
        *(unsigned long long*)((NativeFunction3*)d)->_retType = 5;
        Struct_140a33140_NF_v11* v11 = (Struct_140a33140_NF_v11*)*(char**)((NativeFunction3*)d)->_descTable;
        v11->unk08 = *BSScript_TypeTraits_TESObjectREFR_QTypeInfo(v31, (BSScript__IVirtualMachine*)*vm);
        unsigned long long t;
        {
            TypeRef r;
            r.p = 0;
            char ok = ((char (*)(void*, int, TypeRef*))((const BSScript__IVirtualMachine_vtbl*)(*(void***)*vm))->GetScriptObjectType2)((void*)*vm, 0x3E, &r);  // class: GUESS (confidence: medium) (read, not recorded)
            if (ok) {
                if (r.p) {
                    t = (unsigned long long)r.p;
                } else {
                    t = 1;
                }
            } else {
                r.extra = 1;
                t = 1;
            }
        }
        ((Struct_NF__descTable*)(*(char**)((NativeFunction3*)d)->_descTable))->unk18 = t;
        Struct_140a33140_NF_v16* v16 = (Struct_140a33140_NF_v16*)*(char**)((NativeFunction3*)d)->_descTable;
        v16->unk28 = *BSScript_TypeTraits_TESObjectREFR_QTypeInfo(v32, (BSScript__IVirtualMachine*)*vm);
        core1_tlsAllocTag = old;
        *(const void**)d = vtbl_1419a34e0;
        *(unsigned long long*)((NativeFunction3*)d)->_retType = 0;
        ((NativeFunction3*)d)->_isLatent = true;
    }
    // zero-parameter natives with a constant return type
    __forceinline NF(const char* name, const void* vt, void* fn, unsigned ret) {
        BSScript_NF_util_NativeFunctionBase_ctor(this, name, "Spell", 0, 0);
        *(const void**)d = vt;
        ((NativeFunction0*)d)->stub = fn;
        unsigned old = core1_tlsAllocTag;
        *(unsigned long long*)((NativeFunction0*)d)->_retType = Var(ret);
        core1_tlsAllocTag = old;
    }
};
}

typedef void (*RegFn)(void*, void*);
typedef void (*FlagFn)(void*, const char*, const char*, unsigned char);
// locals: src: GUESS (confidence: medium) (named from their use)
#define REG(OBJ) ((RegFn)(*(const BSScript__IVirtualMachine_vtbl**)*vm)->BindNativeMethod)((void*)*vm, OBJ)
#define FLAG(NAME) ((FlagFn)(*(const BSScript__IVirtualMachine_vtbl**)*vm)->SetCallableFromTasklets2)((void*)*vm, "Spell", NAME, 1)

extern "C" unsigned sub_140a33140(unsigned long long* vm /* src: GUESS (high) */) {
    s64 castReturnSlot;
    long long castParamSlots[3];
    s64 remoteReturnSlot;
    long long remoteParamSlots[9];
    TagScope outer;
    outer.old = core1_tlsAllocTag;
    core1_tlsAllocTag = 0x19;
    NF* f;
    f = new NF(vm, &castReturnSlot, castParamSlots);
    REG(f);
    FLAG("Cast");
    f = new NF(vm, &remoteReturnSlot, remoteParamSlots, 0);
    REG(f);
    FLAG("RemoteCast");
    f = new NF("IsHostile", vtbl_1419a35a0, (void*)sub_140a33f30, 5u);
    REG(f);
    f = new NF("Preload", vtbl_1419a3660, (void*)sub_140a33f40, 0u);
    REG(f);
    f = new NF("Unload", vtbl_1419a3660, (void*)sub_140a33f50, 0u);
    REG(f);
    return outer.old;
}
