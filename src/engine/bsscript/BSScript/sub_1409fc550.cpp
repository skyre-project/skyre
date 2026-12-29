// name: SkyrimScript::BindActiveEffectToScript  // src: LE_MAP (?BindActiveEffectToScript@SkyrimScript@@YAXABV?$BSTSmartPointer@VIVirtualMachine@BSScript@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched by unique string "RegisterForSingleUpdateGameTime")
// sub_1409fc550: register the papyrus ActiveMagicEffect natives with the VM (a1 -> VM): AddInventoryEventFilter,
// Dispel, GetBaseObject, GetCasterActor, GetTargetActor, RegisterForAnimationEvent, RegisterForLOS,
// RegisterForSingleLOSGain/Lost, RegisterForSingleUpdate(+GameTime), RegisterForSleep, RegisterForTrackedStatsEvent,
// RegisterForUpdate(+GameTime), RemoveAllInventoryEventFilters, RemoveInventoryEventFilter, StartObjectProfiling,
// StopObjectProfiling, UnregisterForAnimationEvent, UnregisterForLOS, UnregisterForSleep,
// UnregisterForTrackedStatsEvent, UnregisterForUpdate(+GameTime).  Each is a 0x58-byte function object allocated
// under tag 0x19 and registered via VM vfunc +0xC0; the inventory-filter and profiling natives are additionally
// flagged through vfunc +0xD0.  Returns the saved outer tag (retail eax).
#include "types/NativeFunction2.h"
#include "types/NativeFunction1.h"
#include "types/NativeFunction0.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stddef.h>
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/ActiveEffect.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include "types/TESForm.h"
#include "skd_ints.h"

namespace {
// Struct_NF__descTable: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_NF__descTable {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
}

namespace {
// Struct_1409fc550_NF_v24: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1409fc550_NF_v24 {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
static_assert(sizeof(Struct_1409fc550_NF_v24) == 0x10, "Struct_1409fc550_NF_v24 layout");
}

// Opaque_1409fc4e0_unusedArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409fc4e0_unusedArg;
// Opaque_1409fc490_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409fc490_unused;
// Opaque_1409fc440_unusedArg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409fc440_unusedArg2;
// Opaque_1409fc3f0_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409fc3f0_arg2;
// Opaque_1409fc270_eventKey: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409fc270_eventKey;
// Opaque_1409fc090_unusedArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409fc090_unusedArg;
// Opaque_1409fc030_reserved: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409fc030_reserved;
// Opaque_1409fbfd0_unusedArg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409fbfd0_unusedArg2;
// Opaque_1409fbf80_unused_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409fbf80_unused_a2;
// Opaque_1409fbf30_unusedArg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409fbf30_unusedArg2;
// Opaque_1409fbed0_unusedArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409fbed0_unusedArg;
// Opaque_1409fbb50_unused2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409fbb50_unused2;

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" char vtbl_141993000[];  // NativeFunction0<ActiveEffect,void>
extern "C" char vtbl_1419930c0[];  // NativeFunction0<ActiveEffect,EffectSetting*>
extern "C" char vtbl_141993180[];  // NativeFunction0<ActiveEffect,Actor*>
extern "C" char vtbl_141993240[];  // NativeFunction2<ActiveEffect,bool,TESObjectREFR*,BSFixedString const&>
extern "C" char vtbl_1419933c0[];  // NativeFunction1<ActiveEffect,void,float>
extern "C" char vtbl_141993480[];  // NativeFunction2<ActiveEffect,void,TESObjectREFR*,BSFixedString const&>
extern "C" void* BSScript_NF_util_NativeFunctionBase_ctor(void* self, const char* name, const char* cls, unsigned char isStatic, unsigned np);  // 1414aa0f0
extern "C" void* BSScript_NF_util_NativeFunction1_ctor_fdac0(void* self, const char* name, const char* cls, void* fn, void* vm);  // 1409fdac0
extern "C" void* BSScript_NativeFunction2_ctor_fdbf0(void* self, const char* name, const char* cls, void* fn, void* vm);  // 1409fdbf0
extern "C" long long* BSScript_TypeTraits_Actor_QTypeInfo(void* out, long long vmType);  // 1409fec20
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/Struct_1409fdbf0.h"
extern "C" long long* BSScript_TypeTraits_TESObjectREFR_QTypeInfo(void* out, long long vmType);  // 1409fece0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" void BSScript_ObjectTypeInfo_dtor(void* p);  // 141491e00
extern "C" unsigned DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" void Papyrus_ActiveMagicEffect_AddInventoryEventFilter();  // 1409fba70
extern "C" void sub_1409fded0(char* a, char* b, char* c);
extern "C" void sub_1409fdee0(char* a, char* b, char* c);
extern "C" void* Papyrus_ActiveMagicEffect_GetCasterActor(BSScript__Internal__VirtualMachine* a1, Opaque_1409fbb50_unused2* a2, ActiveEffect* self);
extern "C" unsigned int sub_1409fbbc0(char* a, char* b, char* c);
extern "C" char Papyrus_ActiveMagicEffect_RegisterForAnimationEvent(BSScript__Internal__VirtualMachine* self, unsigned stackId, ActiveEffect* a3, TESObjectREFR* obj, void* const* eventName);  // 1409fbbe0
extern "C" char Papyrus_ActiveMagicEffect_RegisterForLOS(BSScript__Internal__VirtualMachine* self, unsigned int a2, ActiveEffect* a3, Actor* a4, TESObjectREFR* a5);  // 1409fbcc0
extern "C" void Papyrus_ActiveMagicEffect_RegisterForSingleLOSGain(BSScript__Internal__VirtualMachine* a1, unsigned int a2, ActiveEffect* a3, Actor* a4, TESObjectREFR* a5);  // 1409fbd50
extern "C" void Papyrus_ActiveMagicEffect_RegisterForSingleLOSLost(BSScript__Internal__VirtualMachine* a1, unsigned int a2, ActiveEffect* a3, Actor* a4, TESObjectREFR* a5);  // 1409fbde0
extern "C" __int64 Papyrus_ActiveMagicEffect_RegisterForSingleUpdate(BSScript__Internal__VirtualMachine* a1, __int64 a2, ActiveEffect* a3, float a4);  // 1409fbe70
extern "C" __int64 Papyrus_ActiveMagicEffect_RegisterForSingleUpdateGameTime(BSScript__Internal__VirtualMachine* self, Opaque_1409fbed0_unusedArg* a2, ActiveEffect* a3, float a4);
extern "C" void* Papyrus_ActiveMagicEffect_RegisterForSleep(BSScript__Internal__VirtualMachine* self, Opaque_1409fbf30_unusedArg2* a2, ActiveEffect* a3);
extern "C" void* Papyrus_ActiveMagicEffect_RegisterForTrackedStatsEvent(BSScript__Internal__VirtualMachine* self, Opaque_1409fbf80_unused_a2* a2, ActiveEffect* a3);
extern "C" __int64 Papyrus_ActiveMagicEffect_RegisterForUpdate(BSScript__Internal__VirtualMachine* self, Opaque_1409fbfd0_unusedArg2* unusedArg2, ActiveEffect* source, float waitTime);
extern "C" void* Papyrus_ActiveMagicEffect_RegisterForUpdateGameTime(BSScript__Internal__VirtualMachine* self, Opaque_1409fc030_reserved* a2, ActiveEffect* a3, float a4);
extern "C" unsigned Papyrus_ActiveMagicEffect_RemoveAllInventoryEventFilters(BSScript__Internal__VirtualMachine* self, Opaque_1409fc090_unusedArg* a2, ActiveEffect* a3);
extern "C" int Papyrus_ActiveMagicEffect_RemoveInventoryEventFilter(BSScript__Internal__VirtualMachine* self, unsigned int a2, ActiveEffect* a3, TESForm* filter);  // 1409fc0e0
extern "C" void Papyrus_ActiveMagicEffect_StartObjectProfiling(BSScript__Internal__VirtualMachine* self, unsigned a2, ActiveEffect* a3);  // 1409fc150
extern "C" unsigned int Papyrus_ActiveMagicEffect_StopObjectProfiling(BSScript__Internal__VirtualMachine* self, unsigned int a2, ActiveEffect* a3);  // 1409fc1e0
extern "C" void Papyrus_ActiveMagicEffect_UnregisterForAnimationEvent(BSScript__Internal__VirtualMachine* self, unsigned int a2, ActiveEffect* a3, TESObjectREFR* a4, Opaque_1409fc270_eventKey* a5);
extern "C" __int64 Papyrus_ActiveMagicEffect_UnregisterForLOS(BSScript__Internal__VirtualMachine* self, unsigned int a2, ActiveEffect* a3, Actor* a4, TESObjectREFR* a5);  // 1409fc350
extern "C" long long Papyrus_ActiveMagicEffect_UnregisterForSleep(BSScript__Internal__VirtualMachine* self, Opaque_1409fc3f0_arg2* a2, ActiveEffect* a3);
extern "C" void* Papyrus_ActiveMagicEffect_UnregisterForTrackedStatsEvent(BSScript__Internal__VirtualMachine* self, Opaque_1409fc440_unusedArg2* a2, ActiveEffect* a3);
extern "C" unsigned int Papyrus_ActiveMagicEffect_UnregisterForUpdate(BSScript__Internal__VirtualMachine* self, Opaque_1409fc490_unused* a2, ActiveEffect* a3);
extern "C" unsigned int Papyrus_ActiveMagicEffect_UnregisterForUpdateGameTime(BSScript__Internal__VirtualMachine* self, Opaque_1409fc4e0_unusedArg* a2, ActiveEffect* a3);

namespace {
struct THelper {};
struct TVoid {};
struct TBase {};
struct TActor {};
struct TAnim {};
struct TFloat {};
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
                BSScript_ObjectTypeInfo_dtor(p);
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

    // objects built by the shared helper constructors (inventory filters / LOS)
    __forceinline NF(THelper, const char* name, void* fn, void* vm, int kind) {
        if (kind == 0)
            BSScript_NF_util_NativeFunction1_ctor_fdac0(this, name, "ActiveMagicEffect", fn, vm);
        else
            BSScript_NativeFunction2_ctor_fdbf0(this, name, "ActiveMagicEffect", fn, vm);
    }
    // zero-parameter native with a constant (void) return type
    __forceinline NF(TVoid, const char* name, const void* vt, void* fn) {
        BSScript_NF_util_NativeFunctionBase_ctor(this, name, "ActiveMagicEffect", 0, 0);
        *(const void**)d = vt;
        ((NativeFunction0*)d)->stub = fn;
        unsigned old = core1_tlsAllocTag;
        *(unsigned long long*)((NativeFunction0*)d)->_retType = 0;
        core1_tlsAllocTag = old;
    }
    // GetBaseObject: EffectSetting* return (type id 0x12)
    __forceinline NF(TBase, unsigned long long* a1) {
        BSScript_NF_util_NativeFunctionBase_ctor(this, "GetBaseObject", "ActiveMagicEffect", 0, 0);
        *(const void**)d = vtbl_1419930c0;
        ((NativeFunction0*)d)->stub = (void*)sub_1409fdee0;
        TagScope s;
        s.old = core1_tlsAllocTag;
        core1_tlsAllocTag = 0x14;
        unsigned long long t;
        {
            TypeRef r;
            r.p = 0;
            char ok = ((char (*)(void*, int, TypeRef*))((const BSScript__IVirtualMachine_vtbl*)(*(void***)*a1))->GetScriptObjectType2)((void*)*a1, 0x12, &r);  // class: GUESS (confidence: medium) (read, not recorded)
            if (ok) {
                if (r.p)
                    t = (unsigned long long)r.p;
                else
                    t = Var(1);
            } else {
                r.extra = 1;
                t = Var(1);
            }
        }
        *(unsigned long long*)((NativeFunction0*)d)->_retType = t;
    }
    // Actor* returns
    __forceinline NF(TActor, const char* name, void* fn, unsigned long long* a1, long long* out) {
        BSScript_NF_util_NativeFunctionBase_ctor(this, name, "ActiveMagicEffect", 0, 0);
        *(const void**)d = vtbl_141993180;
        ((NativeFunction0*)d)->stub = fn;
        TagScope s;
        s.old = core1_tlsAllocTag;
        core1_tlsAllocTag = 0x14;
        *(long long*)((NativeFunction0*)d)->_retType = *BSScript_TypeTraits_Actor_QTypeInfo(out, *a1);
    }
    // (void|bool)(ObjectReference, string) animation-event natives
    __forceinline NF(TAnim, const char* name, const void* vt, void* fn, unsigned ret, unsigned long long* a1, long long* out) {
        BSScript_NF_util_NativeFunctionBase_ctor(this, name, "ActiveMagicEffect", 0, 2);
        *(const void**)d = vt;
        ((NativeFunction2*)d)->stub = fn;
        unsigned old = core1_tlsAllocTag;
        TagScope s;
        s.old = old;
        core1_tlsAllocTag = 0x14;
        *(unsigned long long*)((NativeFunction2*)d)->_retType = Var(ret);
        Struct_1409fc550_NF_v24* v24 = (Struct_1409fc550_NF_v24*)*(char**)((NativeFunction2*)d)->_descTable;
        v24->unk08 = *BSScript_TypeTraits_TESObjectREFR_QTypeInfo(out, *a1);
        *(unsigned long long*)&((Struct_1409fdbf0*)(*(char**)((NativeFunction2*)d)->_descTable))->unk18 = Var(2);
    }
    // one float parameter, void return
    __forceinline NF(TFloat, const char* name, void* fn) {
        BSScript_NF_util_NativeFunctionBase_ctor(this, name, "ActiveMagicEffect", 0, 1);
        *(const void**)d = vtbl_1419933c0;
        ((NativeFunction1*)d)->stub = fn;
        unsigned old = core1_tlsAllocTag;
        core1_tlsAllocTag = 0x14;
        *(unsigned long long*)((NativeFunction1*)d)->_retType = 0;
        ((Struct_NF__descTable*)(*(char**)((NativeFunction1*)d)->_descTable))->unk08 = Var(4);
        core1_tlsAllocTag = old;
    }
};
}

typedef void (*RegFn)(void*, void*);
typedef void (*FlagFn)(void*, const char*, const char*, unsigned char);
#define REG(OBJ) ((RegFn)(*(const BSScript__IVirtualMachine_vtbl**)*vmHandle)->BindNativeMethod)((void*)*vmHandle, OBJ)
#define FLAG(NAME) ((FlagFn)(*(const BSScript__IVirtualMachine_vtbl**)*vmHandle)->SetCallableFromTasklets2)((void*)*vmHandle, "ActiveMagicEffect", NAME, 1)

extern "C" unsigned sub_1409fc550(unsigned long long* vmHandle /* src: GUESS (medium) */) {
    s64 casterOut;  // src: GUESS (low)
    s64 targetOut;  // src: GUESS (low)
    s64 animOut;  // src: GUESS (low)
    long long unregAnimOut[10];  // src: GUESS (low)
    TagScope outer;
    outer.old = core1_tlsAllocTag;
    core1_tlsAllocTag = 0x19;
    NF* f;
    f = new NF(THelper(), "AddInventoryEventFilter", (void*)Papyrus_ActiveMagicEffect_AddInventoryEventFilter, vmHandle, 0);
    REG(f);
    FLAG("AddInventoryEventFilter");
    f = new NF(TVoid(), "Dispel", vtbl_141993000, (void*)sub_1409fded0);
    REG(f);
    f = new NF(TBase(), vmHandle);
    REG(f);
    f = new NF(TActor(), "GetCasterActor", (void*)Papyrus_ActiveMagicEffect_GetCasterActor, vmHandle, &casterOut);
    REG(f);
    f = new NF(TActor(), "GetTargetActor", (void*)sub_1409fbbc0, vmHandle, &targetOut);
    REG(f);
    f = new NF(TAnim(), "RegisterForAnimationEvent", vtbl_141993240, (void*)Papyrus_ActiveMagicEffect_RegisterForAnimationEvent, 5u, vmHandle, &animOut);
    REG(f);
    f = new NF(THelper(), "RegisterForLOS", (void*)Papyrus_ActiveMagicEffect_RegisterForLOS, vmHandle, 1);
    REG(f);
    f = new NF(THelper(), "RegisterForSingleLOSGain", (void*)Papyrus_ActiveMagicEffect_RegisterForSingleLOSGain, vmHandle, 1);
    REG(f);
    f = new NF(THelper(), "RegisterForSingleLOSLost", (void*)Papyrus_ActiveMagicEffect_RegisterForSingleLOSLost, vmHandle, 1);
    REG(f);
    f = new NF(TFloat(), "RegisterForSingleUpdate", (void*)Papyrus_ActiveMagicEffect_RegisterForSingleUpdate);
    REG(f);
    f = new NF(TFloat(), "RegisterForSingleUpdateGameTime", (void*)Papyrus_ActiveMagicEffect_RegisterForSingleUpdateGameTime);
    REG(f);
    f = new NF(TVoid(), "RegisterForSleep", vtbl_141993000, (void*)Papyrus_ActiveMagicEffect_RegisterForSleep);
    REG(f);
    f = new NF(TVoid(), "RegisterForTrackedStatsEvent", vtbl_141993000, (void*)Papyrus_ActiveMagicEffect_RegisterForTrackedStatsEvent);
    REG(f);
    f = new NF(TFloat(), "RegisterForUpdate", (void*)Papyrus_ActiveMagicEffect_RegisterForUpdate);
    REG(f);
    f = new NF(TFloat(), "RegisterForUpdateGameTime", (void*)Papyrus_ActiveMagicEffect_RegisterForUpdateGameTime);
    REG(f);
    f = new NF(TVoid(), "RemoveAllInventoryEventFilters", vtbl_141993000, (void*)Papyrus_ActiveMagicEffect_RemoveAllInventoryEventFilters);
    REG(f);
    FLAG("RemoveAllInventoryEventFilters");
    f = new NF(THelper(), "RemoveInventoryEventFilter", (void*)Papyrus_ActiveMagicEffect_RemoveInventoryEventFilter, vmHandle, 0);
    REG(f);
    FLAG("RemoveInventoryEventFilter");
    f = new NF(TVoid(), "StartObjectProfiling", vtbl_141993000, (void*)Papyrus_ActiveMagicEffect_StartObjectProfiling);
    REG(f);
    FLAG("StartObjectProfiling");
    f = new NF(TVoid(), "StopObjectProfiling", vtbl_141993000, (void*)Papyrus_ActiveMagicEffect_StopObjectProfiling);
    REG(f);
    FLAG("StopObjectProfiling");
    f = new NF(TAnim(), "UnregisterForAnimationEvent", vtbl_141993480, (void*)Papyrus_ActiveMagicEffect_UnregisterForAnimationEvent, 0u, vmHandle, unregAnimOut);
    REG(f);
    f = new NF(THelper(), "UnregisterForLOS", (void*)Papyrus_ActiveMagicEffect_UnregisterForLOS, vmHandle, 1);
    REG(f);
    f = new NF(TVoid(), "UnregisterForSleep", vtbl_141993000, (void*)Papyrus_ActiveMagicEffect_UnregisterForSleep);
    REG(f);
    f = new NF(TVoid(), "UnregisterForTrackedStatsEvent", vtbl_141993000, (void*)Papyrus_ActiveMagicEffect_UnregisterForTrackedStatsEvent);
    REG(f);
    f = new NF(TVoid(), "UnregisterForUpdate", vtbl_141993000, (void*)Papyrus_ActiveMagicEffect_UnregisterForUpdate);
    REG(f);
    f = new NF(TVoid(), "UnregisterForUpdateGameTime", vtbl_141993000, (void*)Papyrus_ActiveMagicEffect_UnregisterForUpdateGameTime);
    REG(f);
    return outer.old;
}
