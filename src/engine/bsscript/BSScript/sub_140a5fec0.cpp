// name: SkyrimScript::BindTESQuestToScript  // src: LE_MAP (?BindTESQuestToScript@SkyrimScript@@YAXABV?$BSTSmartPointer@VIVirtualMachine@BSScript@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched by unique string "UpdateCurrentInstanceGlobal")
// sub_140a5fec0: register the papyrus Quest natives with the VM (vm -> VM): CompleteAllObjectives, CompleteQuest,
// FailAllObjectives, GetAlias, GetCurrentStageID, IsActive, IsCompleted, IsObjective{Completed,Displayed,Failed},
// IsRunning, IsStageDone, IsStarting, IsStopping, IsStopped, Reset, SetActive, SetCurrentStageID (latent),
// SetObjective{Completed,Displayed,Failed}, Start (latent), Stop, UpdateCurrentInstanceGlobal.
// Each is a 0x58-byte function object allocated under tag 0x19 and registered via VM vfunc +0xC0.  Object types
// (GetAlias return, UpdateCurrentInstanceGlobal parameter) are resolved through VM vfunc +0x50.
#include "types/NativeFunction1.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stddef.h>
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESQuest.h"

namespace {
// Struct_NF_unk30: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_NF_unk30 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
}

namespace {
// Struct_NF__descTable: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_NF__descTable {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
}

namespace {
// Struct_140a5fec0_NF_d: the fields this code uses; src: SHAPE (10 accesses, class not known)
struct Struct_140a5fec0_NF_d {
    unsigned char _pad_0[0x28];
    unsigned long long unk28;           // 28
    char* unk30;                        // 30
    unsigned char _pad_38[0xA];
    unsigned char unk42;  // 42
    unsigned char _pad_43[0xD];
    void* unk50;  // 50
};
static_assert(sizeof(Struct_140a5fec0_NF_d) == 0x58, "Struct_140a5fec0_NF_d layout");
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" char vtbl_1419b07b8[];  // NativeFunction0<TESQuest,void>
extern "C" char vtbl_1419b0878[];  // NativeFunction1<TESQuest,BGSBaseAlias*,unsigned>
extern "C" char vtbl_1419b0938[];  // NativeFunction0<TESQuest,unsigned>
extern "C" char vtbl_1419b09f8[];  // NativeFunction0<TESQuest,bool>
extern "C" char vtbl_1419b0ab8[];  // NativeFunction1<TESQuest,bool,unsigned>
extern "C" char vtbl_1419b0b78[];  // NativeFunction1<TESQuest,void,bool>
extern "C" char vtbl_1419b0c38[];  // NativeLatentFunction1<TESQuest,bool,unsigned>
extern "C" char vtbl_1419b0cf8[];  // NativeFunction2<TESQuest,void,unsigned,bool>
extern "C" char vtbl_1419b0db8[];  // NativeFunction3<TESQuest,void,unsigned,bool,bool>
extern "C" char vtbl_1419b0e78[];  // NativeLatentFunction0<TESQuest,bool>
extern "C" char vtbl_1419b0f38[];  // NativeFunction1<TESQuest,bool,TESGlobal*>
extern "C" void* BSScript_NF_util_NativeFunctionBase_ctor(void* self, const char* name, const char* cls, unsigned char isStatic, unsigned int np);  // 1414aa0f0
#include <stdint.h>
#include "global_names.h"  // global names
struct BSScript__ObjectTypeInfo;
struct MemoryManager;
struct SkyrimScript__QuestCallbackMgr;
extern "C" void* Script_ctor_c6260(SkyrimScript__QuestCallbackMgr* p);  // 1409c6260
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" void BSScript_ObjectTypeInfo_dtor(BSScript__ObjectTypeInfo* p);  // 141491e00
extern "C" unsigned DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" void* DAT_1432590b0;
extern "C" char DAT_14325a2b0[];
extern "C" void sub_140a62520(char* a, char* b, char* c);
extern "C" void Papyrus_Quest_CompleteQuest(BSScript__Internal__VirtualMachine* a1, unsigned int a2, TESQuest* form);  // 140a5f480
extern "C" void sub_140a62530(char* a, char* b, char* c);
extern "C" void sub_140a62540(char* a, char* b, char* c, char* d);
extern "C" void sub_140a62550(char* a, char* b, char* c);
extern "C" void sub_140a62560(char* a, char* b, char* c);
extern "C" unsigned char sub_140a62570(char* a, char* b, char* c);
extern "C" void Papyrus_Quest_IsObjectiveCompleted();  // 140a5f560
extern "C" void Papyrus_Quest_IsObjectiveDisplayed();  // 140a5f600
extern "C" void Papyrus_Quest_IsObjectiveFailed();  // 140a5f6a0
extern "C" void Papyrus_Quest_IsRunning();  // 140a62580
extern "C" void Papyrus_Quest_IsStageDone();  // 140a5f4e0
extern "C" void sub_140a625b0();
extern "C" void sub_140a625f0();
extern "C" bool sub_140a625e0(char* a, char* b, char* c);
extern "C" void Papyrus_Quest_Reset(BSScript__Internal__VirtualMachine* vm, int a2, TESQuest* quest);  // 140a5f740
extern "C" void sub_140a62610();
extern "C" char Papyrus_Quest_SetCurrentStageID(void* a1, unsigned a2, TESQuest* quest, unsigned stage);  // 140a5fb50
extern "C" void Papyrus_Quest_SetObjectiveCompleted();  // 140a5f7e0
extern "C" void Papyrus_Quest_SetObjectiveDisplayed();  // 140a5f8f0
extern "C" void Papyrus_Quest_SetObjectiveFailed(BSScript__Internal__VirtualMachine* apVM, unsigned auiStackID, TESQuest* apSelf, int objectiveId, char failed);  // 140a5fa20
extern "C" char Papyrus_Quest_Start(char* obj, unsigned a2, TESQuest* self);  // 140a5fd00
extern "C" void Papyrus_Quest_Stop();  // 140a5fe30
extern "C" void sub_140a62620(char* a, char* b, char* c, char* d);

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

__forceinline unsigned long long ResolveType(unsigned long long* vm /* src: GUESS (medium) */, int id) {
    TypeRef r;
    unsigned long long t;
    r.p = 0;
    char ok = ((char (*)(void*, int, TypeRef*))((const BSScript__IVirtualMachine_vtbl*)(*(void***)*vm))->GetScriptObjectType2)((void*)*vm, id, &r);  // class: GUESS (confidence: medium) (read, not recorded)
    if (ok) {
        if (r.p)
            t = (unsigned long long)r.p;
        else
            t = Var(1);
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

    // plain native: np parameters of types p1..p3, constant return type `ret` (0 = void)
    __forceinline NF(const char* name, const void* vt, void* fn, unsigned np, unsigned ret, unsigned p1, unsigned p2, unsigned p3) {
        BSScript_NF_util_NativeFunctionBase_ctor(this, name, "Quest", 0, np);
        *(const void**)d = vt;
        ((Struct_140a5fec0_NF_d*)d)->unk50 = fn;
        unsigned old = core1_tlsAllocTag;
        if (np) core1_tlsAllocTag = 0x14;
        ((Struct_140a5fec0_NF_d*)d)->unk28 = Var(ret);
        if (np >= 1) *(unsigned long long*)(((Struct_140a5fec0_NF_d*)d)->unk30 + 0x08) = Var(p1);
        if (np >= 2) *(unsigned long long*)(((Struct_140a5fec0_NF_d*)d)->unk30 + 0x18) = Var(p2);
        if (np >= 3) *(unsigned long long*)(((Struct_140a5fec0_NF_d*)d)->unk30 + 0x28) = Var(p3);
        core1_tlsAllocTag = old;
    }
    // latent native built as a plain native, then re-tagged latent (bool return)
    __forceinline NF(const char* name, const void* vt, void* fn, unsigned np, const void* latentVt) {
        BSScript_NF_util_NativeFunctionBase_ctor(this, name, "Quest", 0, np);
        *(const void**)d = vt;
        ((Struct_140a5fec0_NF_d*)d)->unk50 = fn;
        unsigned old = core1_tlsAllocTag;
        if (np) core1_tlsAllocTag = 0x14;
        if (np) {
            ((Struct_140a5fec0_NF_d*)d)->unk28 = Var(5);
            ((Struct_NF_unk30*)(((Struct_140a5fec0_NF_d*)d)->unk30))->unk08 = Var(3);
        } else {
            (void)Var(5);
        }
        core1_tlsAllocTag = old;
        *(const void**)d = latentVt;
        ((Struct_140a5fec0_NF_d*)d)->unk28 = Var(5);
        ((Struct_140a5fec0_NF_d*)d)->unk42 = 1;
    }
    // GetAlias: object return type, one uint parameter
    __forceinline NF(unsigned long long* vm /* src: GUESS (medium) */) {
        BSScript_NF_util_NativeFunctionBase_ctor(this, "GetAlias", "Quest", 0, 1);
        *(const void**)d = vtbl_1419b0878;
        ((NativeFunction1*)d)->stub = (void*)sub_140a62540;
        TagScope s;
        s.old = core1_tlsAllocTag;
        core1_tlsAllocTag = 0x14;
        unsigned long long t = ResolveType(vm, 0x8B);
        *(unsigned long long*)((NativeFunction1*)d)->_retType = t;
        ((Struct_NF__descTable*)(*(char**)((NativeFunction1*)d)->_descTable))->unk08 = Var(3);
    }
    // UpdateCurrentInstanceGlobal: bool return, TESGlobal* parameter
    __forceinline NF(unsigned long long* vm /* src: GUESS (medium) */, int) {
        BSScript_NF_util_NativeFunctionBase_ctor(this, "UpdateCurrentInstanceGlobal", "Quest", 0, 1);
        *(const void**)d = vtbl_1419b0f38;
        ((NativeFunction1*)d)->stub = (void*)sub_140a62620;
        TagScope s;
        s.old = core1_tlsAllocTag;
        core1_tlsAllocTag = 0x14;
        *(unsigned long long*)((NativeFunction1*)d)->_retType = Var(5);
        unsigned long long t = ResolveType(vm, 9);
        ((Struct_NF__descTable*)(*(char**)((NativeFunction1*)d)->_descTable))->unk08 = t;
    }
};
}

typedef void (*RegFn)(void*, void*);
// registers a native with the VM through vfunc +0xC0
#define REG(OBJ) ((RegFn)(*(const BSScript__IVirtualMachine_vtbl**)*vm)->BindNativeMethod)((void*)*vm, OBJ)

extern "C" unsigned sub_140a5fec0(unsigned long long* vm /* src: GUESS (medium) */) {
    TagScope outer;
    outer.old = core1_tlsAllocTag;
    core1_tlsAllocTag = 0x19;
    if (!GameScript_QuestCallbackMgr_pInstance) GameScript_QuestCallbackMgr_pInstance = Script_ctor_c6260((SkyrimScript__QuestCallbackMgr*)g_SkyrimScript_QuestCallbackMgr);
    NF* f;
    f = new NF("CompleteAllObjectives", vtbl_1419b07b8, (void*)sub_140a62520, 0, 0, 0, 0, 0);
    REG(f);
    f = new NF("CompleteQuest", vtbl_1419b07b8, (void*)Papyrus_Quest_CompleteQuest, 0, 0, 0, 0, 0);
    REG(f);
    f = new NF("FailAllObjectives", vtbl_1419b07b8, (void*)sub_140a62530, 0, 0, 0, 0, 0);
    REG(f);
    f = new NF(vm);
    REG(f);
    f = new NF("GetCurrentStageID", vtbl_1419b0938, (void*)sub_140a62550, 0, 3, 0, 0, 0);
    REG(f);
    f = new NF("IsActive", vtbl_1419b09f8, (void*)sub_140a62560, 0, 5, 0, 0, 0);
    REG(f);
    f = new NF("IsCompleted", vtbl_1419b09f8, (void*)sub_140a62570, 0, 5, 0, 0, 0);
    REG(f);
    f = new NF("IsObjectiveCompleted", vtbl_1419b0ab8, (void*)Papyrus_Quest_IsObjectiveCompleted, 1, 5, 3, 0, 0);
    REG(f);
    f = new NF("IsObjectiveDisplayed", vtbl_1419b0ab8, (void*)Papyrus_Quest_IsObjectiveDisplayed, 1, 5, 3, 0, 0);
    REG(f);
    f = new NF("IsObjectiveFailed", vtbl_1419b0ab8, (void*)Papyrus_Quest_IsObjectiveFailed, 1, 5, 3, 0, 0);
    REG(f);
    f = new NF("IsRunning", vtbl_1419b09f8, (void*)Papyrus_Quest_IsRunning, 0, 5, 0, 0, 0);
    REG(f);
    f = new NF("IsStageDone", vtbl_1419b0ab8, (void*)Papyrus_Quest_IsStageDone, 1, 5, 3, 0, 0);
    REG(f);
    f = new NF("IsStarting", vtbl_1419b09f8, (void*)sub_140a625b0, 0, 5, 0, 0, 0);
    REG(f);
    f = new NF("IsStopping", vtbl_1419b09f8, (void*)sub_140a625f0, 0, 5, 0, 0, 0);
    REG(f);
    f = new NF("IsStopped", vtbl_1419b09f8, (void*)sub_140a625e0, 0, 5, 0, 0, 0);
    REG(f);
    f = new NF("Reset", vtbl_1419b07b8, (void*)Papyrus_Quest_Reset, 0, 0, 0, 0, 0);
    REG(f);
    f = new NF("SetActive", vtbl_1419b0b78, (void*)sub_140a62610, 1, 0, 5, 0, 0);
    REG(f);
    f = new NF("SetCurrentStageID", vtbl_1419b0ab8, (void*)Papyrus_Quest_SetCurrentStageID, 1, vtbl_1419b0c38);
    REG(f);
    f = new NF("SetObjectiveCompleted", vtbl_1419b0cf8, (void*)Papyrus_Quest_SetObjectiveCompleted, 2, 0, 3, 5, 0);
    REG(f);
    f = new NF("SetObjectiveDisplayed", vtbl_1419b0db8, (void*)Papyrus_Quest_SetObjectiveDisplayed, 3, 0, 3, 5, 5);
    REG(f);
    f = new NF("SetObjectiveFailed", vtbl_1419b0cf8, (void*)Papyrus_Quest_SetObjectiveFailed, 2, 0, 3, 5, 0);
    REG(f);
    f = new NF("Start", vtbl_1419b09f8, (void*)Papyrus_Quest_Start, 0, vtbl_1419b0e78);
    REG(f);
    f = new NF("Stop", vtbl_1419b07b8, (void*)Papyrus_Quest_Stop, 0, 0, 0, 0, 0);
    REG(f);
    f = new NF(vm, 0);
    REG(f);
    return outer.old;
}
