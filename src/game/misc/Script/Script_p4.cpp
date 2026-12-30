// Script: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Script.h
// Part 4: methods whose helper headers / declarations cannot share a translation unit with Script.cpp.
#include "types/TES.h"
#include "types/BSScript__IObjectHandlePolicy.h"
#include "public_slots.h"
#include "types/BSScript__IVirtualMachine.h"
#include "polymorphic_object.h"
#include "types/TESWaterSystem.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "types/ConsoleLog.h"
#include "types/Actor.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/TESContainer.h"
#include "types/TESForm.h"
#include "types/InventoryChanges.h"
#include "types/SkyrimVM.h"
#include <stdint.h>
#include "types/TESQuest.h"
#include <windows.h>
#include "types/TESWeather.h"
#include "types/Sky.h"
#include "types/BGSListForm.h"
#include "types/TESObjectCELL.h"
#include "types/NiAVObject.h"
#include "types/NiExtraData.h"
#include "types/NiObjectNET.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/SCRIPT_PARAMETER.h"
#include "skd_ints.h"
#include "types/TESQuestObjective.h"
#include "types/NiRefObject.h"
#include "types/PlayerCharacter.h"
#include "types/TESWorldSpace.h"
#include "types/BGSTerrainManager.h"
#include <string.h>
#include "types/TESDataHandler.h"
#include "types/Struct_14036efb0.h"
#include <stddef.h>
#include "script_parse.h"  // ScriptParseSlots: out-slot block of Script::ParseParameters callers
#include "types/ActorValueOwner.h"
#include "global_names.h"  // global names

namespace {
// Struct_140332990_GetInstance: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140332990_GetInstance {
    unsigned char _pad_0[0x48];
    void* currentWeather;  // 48  src: GUESS (low) (field of Sky)
};
}

namespace {
// Struct_140335e40_tebPtr: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140335e40_tebPtr {
    unsigned char _pad_0[0x600];
    signed char isEchoEnabled;  // 600  src: GUESS (medium)
};
}
namespace {
// Struct_14032fb10_actor: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14032fb10_actor {
    unsigned char _pad_0[0xF0];
    int criticalStage;  // F0  src: GUESS (low) (field of Actor)
};
static_assert(sizeof(Struct_14032fb10_actor) == 0xF4, "Struct_14032fb10_actor layout");
}
// Opaque_14032fb10_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14032fb10_ctx;
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" const char* DAT_1420b0dd0[];
// Opaque_14032fdf0_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14032fdf0_unused;
// Opaque_140330730_param3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140330730_param3;
namespace {
// Struct_140330730_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140330730_ctx {
    unsigned char _pad_0[0x30];
    char hasSecondsPassed;  // 30  src: GUESS (low)
    unsigned char _pad_31[0x1F];
    float secondsPassed;  // 50  src: GUESS (low)
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_140330730_ctx) == 0x58, "Struct_140330730_ctx layout");
}
namespace {
// Struct_140330730_tlsBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140330730_tlsBlock {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140330730_tlsBlock) == 0x8, "Struct_140330730_tlsBlock layout");
}
extern "C" char DAT_143275608[];
// Opaque_140330fa0_context: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140330fa0_context;
// Opaque_140330fa0_extra: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140330fa0_extra;
extern "C" float Character_GetClothingValue(TESObjectREFR*);  // 14073a7f0
// Opaque_140331b50_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140331b50_arg2;
// Opaque_140331b50_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140331b50_arg3;
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" unsigned long long TESObjectREFR_GetInventoryChanges(char* a);  // 14022b2c0
// Opaque_140332000_unusedArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140332000_unusedArg;
namespace {
// Struct_1403320a0_vftable: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403320a0_vftable {
    unsigned char _pad_0[0xD8];
    unsigned char unkD8[0x90];          // D8  src: SHAPE (embedded object: address only)
    unsigned char unk168[0x8];          // 168  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1403320a0_vftable) == 0x170, "Struct_1403320a0_vftable layout");
}
namespace {
// Struct_1403320a0_vftable_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403320a0_vftable_2 {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1403320a0_vftable_2) == 0x8, "Struct_1403320a0_vftable_2 layout");
}
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" void BSFixedString_Release(char** str);  // 140eb1100
extern "C" void BSScript_IForEachScriptObjectFunctor_dtor(void** a);  // 141496d90
extern "C" char vtbl_141836d18[];
extern "C" SkyrimVM* DAT_1421a36e0;
namespace {
struct VMObj {
    void** vftable;
    volatile long refCount;
};

struct FuncBase {
    void* vftable;
    __forceinline FuncBase() : vftable(vtbl_141836d18) {}
    __forceinline ~FuncBase() {
        BSScript_IForEachScriptObjectFunctor_dtor(&vftable);
    }
};

struct FixedString {
    char* data;
    __forceinline FixedString(void* const* src) {
        BSFixedString_ctor_b1040((void**)&data, src);
    }
    __forceinline ~FixedString() {
        BSFixedString_Release(&data);
    }
};

struct GetVMConditionalVariableValueFunc : FuncBase {
    VMObj* vm;
    uint64_t handle;
    FixedString varName;
    float value;
    bool succeeded;

    __forceinline GetVMConditionalVariableValueFunc(VMObj* v, uint64_t h, void* const* name)
        : FuncBase(), vm(v), handle(h), varName(name), value(0.0f), succeeded(false) {}
};
}
// Opaque_1403321d0_unusedArg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403321d0_unusedArg3;
// Opaque_140332260_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140332260_arg3;
// Opaque_1403325a0_unusedB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403325a0_unusedB;
// Opaque_1403325a0_unusedC: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403325a0_unusedC;
// Opaque_140332650_ctxB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140332650_ctxB;
// Opaque_140332650_unusedArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140332650_unusedArg;
namespace {
// Struct_140332650_threadData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140332650_threadData {
    unsigned char _pad_0[0x600];
    unsigned char systemOutput;  // 600  // src: LE_MAP (Script::m_bSystemOutput)
    unsigned char _pad_601[0x7];
};
static_assert(sizeof(Struct_140332650_threadData) == 0x608, "Struct_140332650_threadData layout");
}
extern "C" void Sky_GetInstance();  // 1401c7d00
// Opaque_140332990_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140332990_unused;
extern "C" unsigned BGSListForm_GetItemIndex(char* self, char* e);  // 140320140
// Opaque_1403332c0_unusedArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403332c0_unusedArg;
extern "C" unsigned char CombatManager_GetWantToHelpTarget(void* a, void* b, void* c);  // 140852730
extern "C" void* DAT_143254a78;
// Opaque_140333650_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140333650_arg3;
// Opaque_140333830_argList: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140333830_argList;
// Opaque_140333830_refParam: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140333830_refParam;
// Opaque_140333f90_unk2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140333f90_unk2;
// Opaque_140333f90_unk3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140333f90_unk3;
// Opaque_140335e40_unusedA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140335e40_unusedA;
// Opaque_140335e40_unusedB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140335e40_unusedB;
extern "C" double DAT_141b5be38;
// Opaque_140335ed0_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140335ed0_a2;
// Opaque_140335ed0_unusedA3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140335ed0_unusedA3;
// Opaque_140335f60_unusedArg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140335f60_unusedArg2;
// Opaque_140335f60_unusedArg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140335f60_unusedArg3;
extern "C" unsigned char Actor_IsContinuingPackageforPC(char* a);  // 140694810
namespace {
// Struct_140335fe0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140335fe0_unk00 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140335fe0_unk00) == 0x18, "Struct_140335fe0_unk00 layout");
}
namespace {
struct Struct_140335fe0_node;
}
// Opaque_140335fe0_unusedA2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140335fe0_unusedA2;
// Opaque_140335fe0_unusedA3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140335fe0_unusedA3;
namespace {
// Struct_140335fe0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140335fe0_node {
    unsigned char _pad_0[0x8];
    Struct_140335fe0_node* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140335fe0_node) == 0x10, "Struct_140335fe0_node layout");
}
namespace {
// Struct_140335fe0_container: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140335fe0_container {
    Struct_140335fe0_unk00* unk00;  // 00
    unsigned char _pad_8[0x10];
    unsigned int value;  // 18  src: GUESS (low) (field of BSXFlags)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140335fe0_container) == 0x20, "Struct_140335fe0_container layout");
}
extern "C" char DAT_143327878[];
extern "C" char DAT_143327868[];
// Opaque_1403385e0_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403385e0_arg2;
// Opaque_1403385e0_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403385e0_arg3;
// Opaque_140338640_scriptArg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140338640_scriptArg2;
// Opaque_140338640_scriptArg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140338640_scriptArg3;
// Opaque_140338af0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140338af0_ctx;
// Opaque_140338af0_ctx2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140338af0_ctx2;
extern "C" unsigned char Script_GetIgnoreFriendlyHitsConditionFunction(char* a, char* b, char* c, char* d);  // 140338540
// Opaque_1403387c0_unusedA3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403387c0_unusedA3;
// Opaque_1403387c0_unusedA2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403387c0_unusedA2;
extern "C" void GetTimeDead_Condition(TESObjectREFR* a, Opaque_1403387c0_unusedA2* b, Opaque_1403387c0_unusedA3* c, void* d);
namespace {
// Struct_1403604c0_noteRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403604c0_noteRef {
    unsigned char _pad_0[0x58];
    unsigned char fullName[0x8];  // 58  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1403604c0_noteRef) == 0x60, "Struct_1403604c0_noteRef layout");
}
extern "C" unsigned int _tls_index;
extern "C" char* DAT_143230778;
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, char* ctx, ...);  // 140344ca0
extern "C" void PlayerCharacter_RemoveNote(char* self, __int64 key);  // 1407575a0
extern "C" unsigned char BSTimer_SetGlobalTimeMultiplier(char* self, float scale, bool force);  // 140ce3970
extern "C" char DAT_1432755f0[];
extern "C" char* TESQuest_GetObjective(void* self, unsigned int searchIndex);  // 1403cff90
namespace {
// Struct_140363cd0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140363cd0_p {
    unsigned char _pad_0[0x14];
    unsigned int formID;  // 14  src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_140363cd0_p) == 0x18, "Struct_140363cd0_p layout");
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" unsigned int Script_PutNumericIDInFloat(char* a, char* b);  // 140345810
namespace {
struct RefHold {
    char* p;
    long long state;  // src: GUESS (medium)
    ~RefHold() {
        // Drops the temp ref; the last release calls the holder's release slot.
        if (p && (((unsigned)_InterlockedExchangeAdd((volatile long*)(p + 0x28), -1) - 1) & 0x3FF) == 0)
            ((NiRefObject*)(p + 0x20))->DeleteThis();
    }
};
}
#pragma intrinsic(strcmp)
extern "C" unsigned long long TES_GetWorldSpace(char* a);  // 1401a2610
extern "C" TESForm* TESForm_GetFormByEditorID(const char* name);  // 1401e5a30
extern "C" BGSTerrainManager* TESWorldSpace_GetTerrainManager(TESWorldSpace* p);  // 14030db20
extern "C" const char* DAT_1420bc560;
extern "C" char* DAT_1432303b8;
// class: PlayerCharacter (te: singleton (methods retail calls on it + heap scan))
namespace {
struct LodToggleTarget {
    char pad[0xF4];
    unsigned int enabled : 1;
};
}
extern "C" LodToggleTarget* DAT_143203520;
extern "C" LodToggleTarget* DAT_143203528;
extern "C" LodToggleTarget* DAT_143203538;
extern "C" LodToggleTarget* DAT_143203540;
extern "C" LodToggleTarget* DAT_143258d40;
namespace {
// Struct_14036efb0_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14036efb0_cur {
    unsigned char _pad_0[0x8];
    char* form;                        // 08  src: GUESS (low)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14036efb0_cur) == 0x18, "Struct_14036efb0_cur layout");
}
namespace {
// Struct_14036efb0_form: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14036efb0_form {
    unsigned char _pad_0[0x1A];
    unsigned char ftype;  // 1A  src: GUESS (low)
};
static_assert(sizeof(Struct_14036efb0_form) == 0x1B, "Struct_14036efb0_form layout");
}
namespace {
// Struct_14036efb0_glob: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14036efb0_glob {
    unsigned char _pad_0[0x34];
    float value;  // 34  src: GUESS (low) (field of TESGlobal)
};
static_assert(sizeof(Struct_14036efb0_glob) == 0x38, "Struct_14036efb0_glob layout");
}
// Opaque_14036efb0_id: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14036efb0_id;
// Opaque_14036efb0_id2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14036efb0_id2;
typedef long long longlong;
namespace {
struct IAllocatorFunctor {
    void* vtbl;
    void* data;
};
}
extern "C" __declspec(dllimport) int tolower(int c);
extern "C" void TESDataHandler_RunCellEditorIDLookUp(longlong self, longlong callback, char searchPlugins);  // 1401bb570
extern "C" unsigned int TESForm_GetFormTypeFromString(const char* s);  // 1401e5c60
extern "C" char* BSstristr(char* haystack, char* needle);  // 140226a70
extern "C" unsigned int BSTArray_TESForm_Partition(void* forms, void* a2, unsigned first, unsigned last);  // 140382d60
extern "C" void ArrayQuickSortRecursive(void* a1, void* a2, unsigned lo, unsigned hi);  // 140382f60
extern "C" void sub_1403857b0(char* a, bool b);
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* a);  // 140ce0f30
extern "C" TESDataHandler* DAT_14219ded8;
extern "C" char* DAT_1421a3808;
extern "C" const char* DAT_14208d130[];
extern "C" const char* DAT_14207ea90[];
extern "C" const char* DAT_142078218[];
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_141844d18[];
namespace {

struct ArrayAlloc {
    void* data;
    unsigned int cap;
    unsigned int pad;
    __forceinline ArrayAlloc() {
        BSTArrayHeapAllocator_ctor((char*)this);
    }
    __forceinline ~ArrayAlloc() {
        BSTArrayHeapAllocator_dtor(this);
    }
};

struct ArrayBase {
    unsigned int size;
    unsigned int pad;
    __forceinline ArrayBase() {
        BSTArrayBase_ctor((char*)this);
    }
    __forceinline ~ArrayBase() {
        BSTArrayBase_dtor_e0ca0(this);
    }
};

struct FormArray : ArrayAlloc, ArrayBase {
    __forceinline FormArray() : ArrayAlloc(), ArrayBase() {}
    __forceinline ~FormArray() {
        if (this->data) {
            BSTArrayHeapAllocator_Deallocate(&this->data);
            this->size = 0;
        }
    }
};

struct AllocFunctorScope {
    IAllocatorFunctor f;
    __forceinline AllocFunctorScope(void* d) {
        f.vtbl = vtbl_1417e16e8;
        f.data = d;
    }
    __forceinline ~AllocFunctorScope() {
        f.vtbl = vtbl_1417e1408;
    }
};

struct FuncStorage {
    void* vtbl;
    const char* s1;
    char* s2;
    void* pad[4];
    void** self;

    __forceinline FuncStorage(const char* a, char* b) {
        vtbl = vtbl_141844d18;
        s1 = a;
        s2 = b;
        self = &vtbl;
    }
    __forceinline ~FuncStorage() {
        if (self) {
            bool not_local = (self != &vtbl);
            ((void (*)(void**, bool))(*(const StdFunctionImpl_vtbl**)self)->DeleteThis)(self, not_local);  // class: GUESS (confidence: medium) (read, not recorded)
        }
    }
};

}
extern "C" void TESObjectREFR_GetBaseFullName(char* a);  // 1402f0b30
extern "C" void Actor_StopMoving(long long self, float delta, void* p3, void* p4);  // 1406a6050
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" void sub_14077edb0(void*);
extern "C" void Actor_SetAIEnabled(void*, unsigned char);  // 140688fb0
extern "C" char desc_1420de278[];
extern "C" char desc_1420df628[];
extern "C" char* DAT_14219e570;
extern "C" float DAT_141b5be28;
namespace {
// Struct_140373a10_actor_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140373a10_actor_2 {
    unsigned char _pad_0[0xB8];
    unsigned char actorValueOwner[0x8];  // B8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140373a10_actor_2) == 0xC0, "Struct_140373a10_actor_2 layout");
}
namespace {
// Struct_140373a10_objectReference: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140373a10_objectReference {
    unsigned char _pad_0[0xE8];
    unsigned char actorValueOwner[0x8];  // E8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140373a10_objectReference) == 0xF0, "Struct_140373a10_objectReference layout");
}
namespace {
// Struct_140373a10_actor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140373a10_actor {
    unsigned char _pad_0[0x40];
    char* unk40;  // 40
    unsigned char _pad_48[0x70];
    unsigned char unkB8[0x8];  // B8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140373a10_actor) == 0xC0, "Struct_140373a10_actor layout");
}
namespace {
// Struct_140373a10_avInfo: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140373a10_avInfo {
    unsigned char _pad_0[0x60];
    unsigned int flags;  // 60  src: GUESS (low)
    unsigned char _pad_64[0x4];
};
static_assert(sizeof(Struct_140373a10_avInfo) == 0x68, "Struct_140373a10_avInfo layout");
}
extern "C" unsigned long long ActorValueList_GetActorValueEditorName(char* a);  // 1404430e0
extern "C" char ActorValueOwner_GetValueByIndex(long long refHandle, unsigned int index, float* outValue);  // 1404435b0
extern "C" void sub_140675bd0(char* a);
extern "C" float Actor_GetActorValueModifier(char* self, int idx, int kind);  // 1406c5440
extern "C" char DAT_141b58020[];
extern "C" char* DAT_14219dec8;
extern "C" char* DAT_1431df300;
namespace {
__forceinline const char* CallGetName(char* a) {
    return ((const char* (*)(char*))TESObjectREFR_GetBaseFullName)(a);
}
__forceinline bool CallIsAutoCalc(char* a) {
    return ((bool (*)(char*))sub_140675bd0)(a);
}
}
namespace {
// Struct_140374030_vtable: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140374030_vtable {
    unsigned char _pad_0[0xD8];
    unsigned char unkD8[0x90];          // D8  src: SHAPE (embedded object: address only)
    unsigned char unk168[0x8];          // 168  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140374030_vtable) == 0x170, "Struct_140374030_vtable layout");
}
extern "C" unsigned short TESQuest_GetCurrentStage(char* a);  // 1403d1220
extern "C" bool SkyrimVM_GetUpdateInterval(SkyrimVM* self, long long key, float* outScale);  // 1409e1f40
extern "C" bool SkyrimVM_GetUpdateGameTimeInterval(SkyrimVM* self, void* key, float* outScale);  // 1409e2080
extern "C" void* vtbl_141840240[];
extern "C" char DAT_141b598f0[];
extern "C" char DAT_141b598f4[];
namespace {

struct RefObj {
    void** vtable;
    volatile long refCount;
};

struct VMPtr {
    RefObj* p;
    __forceinline VMPtr(RefObj* r) : p(nullptr) {
        if (r) {
            _InterlockedIncrement(&r->refCount);
            p = r;
        }
    }
    __forceinline ~VMPtr() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};

struct VisitorBase {
    void* vtable;
    __forceinline ~VisitorBase() {
        BSScript_IForEachScriptObjectFunctor_dtor(&vtable);
    }
};

struct PrintPapyrusObjectsToConsole : VisitorBase {
    RefObj* vm;
    bool found;

    __forceinline PrintPapyrusObjectsToConsole(RefObj* v) {
        vtable = vtbl_141840240;
        vm = v;
        _InterlockedIncrement(&v->refCount);
        found = false;
    }
    __forceinline ~PrintPapyrusObjectsToConsole() {
        if (vm && _InterlockedExchangeAdd(&vm->refCount, -1) == 1) {
            ((void (*)(void*, unsigned int))(*(const BSScript__IVirtualMachine_vtbl**)vm)->__vecDelDtor)(vm, 1);  // class: GUESS (confidence: low) (read, not recorded)
        }
    }
};

}
struct TES;
struct TESWaterSystem;
extern "C" TESWaterSystem* DAT_1421a05e8;
extern "C" unsigned DAT_1431def28;
extern "C" void BSTreeManager_SetTreesEnabled(char* state /* src: GUESS (low) */, unsigned char enable /* src: GUESS (medium) */);  // 14043f9d0
extern "C" char* DAT_14219e5d8;
extern "C" int StartQuestsFunctor(void* a);  // 140382a30

// sub_14032fb10  name: Script::IsInCritStageConditionFunction  // src: LE_MAP (?IsInCritStageConditionFunction@Script@@SA_NPAVTESObjectREFR@@PAX1AAN@Z, matched by unique string "Actor %s in stage %s."; was: Cmd_IsInCriticalStage_Eval (src: FNV_DECOMP))
// sub_14032fb10: stage-actor check; stores 0/1 double bits to *a4, debug-logs when TLS flag 0x600 set, returns 1
// static
char Script::IsInCritStageConditionFunction(TESObjectREFR* self /* src: GUESS (medium) */, int stageId /* src: GUESS (high) */, void* ctx__p, double* outBits /* src: GUESS (high) */) {
    SKD_FN(14032fb10);
    Opaque_14032fb10_ctx* ctx /* src: GUESS (low) */ = (Opaque_14032fb10_ctx*)ctx__p;
    Struct_14032fb10_actor* actor = 0;  // src: GUESS (medium) (object filtered by type byte 0x1A == 0x3E)
    double stageMatch;  // src: GUESS (medium) (1.0 when actor's stage equals stageId)
    const char* verb;  // src: GUESS (high) (chooses "IS" / "IS NOT" for log)
    *((unsigned long long*)outBits) = 0;
    stageMatch = 0.0;
    if (self->formType == 0x3E)
        actor = (Struct_14032fb10_actor*)self;
    if (actor && actor->criticalStage == stageId) {
        stageMatch = 1.0;
        *((unsigned long long*)outBits) = 0x3FF0000000000000ULL;
    }
    // debug log only when the TLS-held flag at 0x600 is set
    if (*((char*)((void**)__readgsqword(0x58))[g_tls_index] + 0x600)) {
        verb = "IS";
        if (stageMatch != 1.0)
            verb = "IS NOT";
        ConsoleLog_PrintLine(g_pConsoleLog, "Actor %s in stage %s.", verb, pCriticalStageNames[stageId]);
    }
    return 1;
}

// sub_14032fdf0  name: Script::GetThreatRatioConditionFunction  // src: LE_MAP (?GetThreatRatioConditionFunction@Script@@SA_NPAVTESObjectREFR@@PAX1AAN@Z, matched by unique string "GetThreatRatio: '%s' to '%s' >> %.2f"; was: Script_GetThreatRatioConditionFunction (src: FNV_XBOX_PDB))
// static
char Script::GetThreatRatioConditionFunction(TESObjectREFR* self /* src: GUESS (low) */, Actor* second /* src: GUESS (low) */, void* unused__p, double* result /* src: GUESS (medium) */) {
    SKD_FN(14032fdf0);
    Opaque_14032fdf0_unused* unused /* src: GUESS (low) */ = (Opaque_14032fdf0_unused*)unused__p;
    Actor* match = 0;  // src: GUESS (medium) [retyped match -> Actor: GUESS (confidence: medium), read off the code]
    *result = 0.0;
    if (self) {
        // type byte at +0x1a must be 0x3e for the first object to qualify
        if (self->formType == 0x3e)
            match = (Actor*)self;
    }
    if (match && second) {
        float ratioA = match->CalculateCombatStrength(-1.0f);  // src: GUESS (medium)
        float ratioB = second->CalculateCombatStrength(-1.0f);  // src: GUESS (medium)
        // thread-local storage block for the current thread
        char* tlsData = *(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium)
        double ratio = ratioA / ratioB;  // src: GUESS (high)
        *result = ratio;
        // TLS flag at +0x600 enables the debug log
        if (tlsData[0x600]) {
            ConsoleLog* logHandle = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (medium)
            const char* nameTo = second->GetFormEditorID();  // src: GUESS (medium)
            const char* nameFrom = match->GetFormEditorID();  // src: GUESS (medium)
            ((void (*)(ConsoleLog* a /* src: GUESS (low) */, void* b /* src: GUESS (low) */, ...))ConsoleLog_PrintLine)(logHandle, "GetThreatRatio: '%s' to '%s' >> %.2f", nameFrom, nameTo, ratio);
        }
        return 1;
    } else {
        // same TLS lookup as above, used only for the failure log
        char* tlsData = *(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium)
        if (tlsData[0x600])
            ((void (*)(ConsoleLog* a /* src: GUESS (low) */, void* b /* src: GUESS (low) */, ...))ConsoleLog_PrintLine)((ConsoleLog*)g_pConsoleLog, "GetThreatRatio >> FAILED");
        return 1;
    }
}

// sub_140330730  name: Script::GetSecondsPassedConditionFunction  // src: LE_MAP (?GetSecondsPassedConditionFunction@Script@@SA_NPAVTESObjectREFR@@PAX1AAN@Z, matched by unique string "GetSecondsPassed >> %0.2f"; was: Script_GetSecondsPassedConditionFunction (src: FNV_XBOX_PDB))
// sub_140330730: writes a clamped seconds-passed double to *a4, logs when TLS debug flag is set, returns 1
// static
char Script::GetSecondsPassedConditionFunction(TESObjectREFR* self /* src: GUESS (low) */, void* ctx__p, void* param3__p, double* outSeconds /* src: GUESS (medium) */) {
    SKD_FN(140330730);
    Struct_140330730_ctx* ctx /* src: GUESS (low) */ = (Struct_140330730_ctx*)ctx__p;
    Opaque_140330730_param3* param3 /* src: GUESS (low) */ = (Opaque_140330730_param3*)param3__p;
    double secondsPassed;  // src: GUESS (medium)
    if (ctx && ctx->hasSecondsPassed && (ctx->secondsPassed > 0.0f)) {
        secondsPassed = ctx->secondsPassed;
    } else {
        secondsPassed = *(float*)appTimer_2;
    }
    Struct_140330730_tlsBlock* tlsBlock = (Struct_140330730_tlsBlock*)__readgsqword(0x58);  // src: GUESS (medium)
    char* tlsSlot0 = (char*)tlsBlock->unk00;  // src: GUESS (low)
    (void)tlsSlot0;
    *outSeconds = secondsPassed;
    // TLS debug flag at +0x600 enables the log line
    if (*(char*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x600)) {
        ConsoleLog_PrintLine(g_pConsoleLog, "GetSecondsPassed >> %0.2f", secondsPassed);
    }
    return 1;
}

// sub_140330fa0  name: Script::GetClothingValueConditionFunction  // src: LE_MAP (?GetClothingValueConditionFunction@Script@@SA_NPAVTESObjectREFR@@PAX1AAN@Z, matched by unique string "GetClothingValue >> %0.2f"; was: Script_GetClothingValueConditionFunction (src: FNV_XBOX_PDB))
// GetClothingValue: fetch value into *out (double) and debug-log it when TLS flag set; returns true.
// static
char Script::GetClothingValueConditionFunction(TESObjectREFR* self /* src: GUESS (medium) */, void* context__p, void* extra__p, double* outValue /* src: GUESS (medium) */) {
    SKD_FN(140330fa0);
    Opaque_140330fa0_context* context /* src: GUESS (low) */ = (Opaque_140330fa0_context*)context__p;
    Opaque_140330fa0_extra* extra /* src: GUESS (low) */ = (Opaque_140330fa0_extra*)extra__p;
    // Only items with type byte 0x2b (clothing) at ref+0x40 -> +0x1a yield a value.
    if (self && *((char*)*(char**)&self->data.objectReference + 0x1a) == 0x2b)
        *outValue = Character_GetClothingValue(self);
    // Debug log is gated by a per-thread flag in the TLS slot.
    if (*((char*)*(char**)((char*)__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x600))
        ConsoleLog_PrintLine(g_pConsoleLog, "GetClothingValue >> %0.2f", *outValue);
    return 1;
}

// sub_140331b50  name: Script::GetGoldConditionFunction  // src: LE_MAP (?GetGoldConditionFunction@Script@@SA_NPAVTESObjectREFR@@PAX1AAN@Z, matched by unique string "GetGold >> %0.2f"; was: Script_GetGoldConditionFunction (src: FNV_XBOX_PDB))
// static
char Script::GetGoldConditionFunction(TESObjectREFR* form /* src: GUESS (medium) */, void* arg2__p, void* arg3__p, double* goldOut /* src: GUESS (medium) */) {
    SKD_FN(140331b50);
    Opaque_140331b50_arg2* arg2 /* src: GUESS (low) */ = (Opaque_140331b50_arg2*)arg2__p;
    Opaque_140331b50_arg3* arg3 /* src: GUESS (low) */ = (Opaque_140331b50_arg3*)arg3__p;
    *goldOut = 0;
    TESForm* goldForm = TESForm_GetFormByNumericID(0xFu);  // 0xF: gold base form (src: GUESS (low))
    if (form) {
        if (goldForm) {
            if (form->GetContainer()) {
                InventoryChanges* handle /* src: GUESS (low) */ = (InventoryChanges*)TESObjectREFR_GetInventoryChanges((char*)form);  // src: GUESS (confidence: low) (read off the code: handle -> InventoryChanges)
                if (handle) {
                    int goldAmount /* src: GUESS (low) */ = handle->GetObjectCount(goldForm);
                    *(double*)goldOut = goldAmount;
                }
            }
        }
    }
    unsigned tlsIndex /* src: GUESS (medium) */ = g_tls_index;
    ModuleTlsBlock* tlsData = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[tlsIndex];
    if (tlsData->systemOutput)  // debug logging flag
        ConsoleLog_PrintLine(g_pConsoleLog, "GetGold >> %0.2f", *(double*)goldOut);
    return 1;
}

// sub_140332000  name: Script::GetTalkedToPCConditionFunction  // src: LE_MAP (?GetTalkedToPCConditionFunction@Script@@SA_NPAVTESObjectREFR@@PAX1AAN@Z, matched by unique string "GetTalkedToPC >> %0.2f")
// static
char Script::GetTalkedToPCConditionFunction(TESObjectREFR* self /* src: GUESS (medium) */, Actor* fallbackRef /* src: GUESS (medium) */, void* unusedArg__p, double* outBits /* src: GUESS (high) */) {
    SKD_FN(140332000);
    Opaque_140332000_unusedArg* unusedArg /* src: GUESS (low) */ = (Opaque_140332000_unusedArg*)unusedArg__p;
    Actor* resolvedRef = 0;  // src: GUESS (medium)
    *((unsigned long long*)outBits) = 0;
    if (self) {
        if (self->formType == 0x3e)
            resolvedRef = (Actor*)self;
    } else {
        resolvedRef = fallbackRef;
    }
    double flagValue = 0.0;  // src: GUESS (medium)
    if (resolvedRef && (resolvedRef->formFlags & 0x40) != 0) {
        flagValue = 1.0;
        *((unsigned long long*)outBits) = 0x3FF0000000000000ULL;
    }
    // Per-thread TLS block; byte at +0x600 gates the debug print.
    ModuleTlsBlock* tls = (ModuleTlsBlock*)*(void**)((char*)__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium)
    if (tls->systemOutput)
        ConsoleLog_PrintLine(g_pConsoleLog, "GetTalkedToPC >> %0.2f", flagValue);
    return 1;
}

// sub_1403320a0  name: Script::GetVMScriptVariableConditionFunction  // src: LE_MAP (?GetVMScriptVariableConditionFunction@Script@@SA_NPAVTESObjectREFR@@PAX1AAN@Z, LE matcher tufill candidate, its LE name = the FO4 name (name key); FO4 side agrees: FO4 candidate rank 1)
// Query VM conditional variable value onto a double out-parameter
// static
char Script::GetVMScriptVariableConditionFunction(TESObjectREFR* self /* src: GUESS (high) */, TESForm* condData /* src: GUESS (medium) */, void* const* varName /* src: GUESS (medium) */, double* outValue /* src: GUESS (high) */) {
    SKD_FN(1403320a0);
    (void)((uint64_t)self);
    VMObj* vm = nullptr;  // src: GUESS (medium) (VM handle used for the query)
    *outValue = 0.0;
    VMObj* vmHeld = nullptr;  // keeps a ref taken from the VM so it can be released at the end (src: GUESS (low))
    VMObj* debugIface = (VMObj*)GameVM_pInstance->impl;  // src: GUESS (medium)
    if (debugIface) {
        vm = debugIface;
        _InterlockedIncrement(&debugIface->refCount);
        vmHeld = debugIface;
    }
    if (condData && varName && vm) {
        auto getPolicy = ((void* (*)(VMObj*))((const BSScript__IVirtualMachine_vtbl*)vm->vftable)->GetObjectHandlePolicy1);  // src: GUESS (low) (vtable slot); class: GUESS (confidence: medium) (read, not recorded)
        void* policy = getPolicy(vm);  // src: GUESS (low)
        auto getHandle = ((uint64_t (*)(void*, uint32_t, uint8_t*))(*(const BSScript__IObjectHandlePolicy_vtbl**)policy)->GetHandleForObject);  // src: GUESS (low) (vtable slot); class: GUESS (confidence: medium) (read, not recorded)
        uint64_t handle = getHandle(policy, condData->formType, (uint8_t*)condData);  // src: GUESS (medium) (VM handle for the condition)

        GetVMConditionalVariableValueFunc func(vm, handle, varName);  // src: GUESS (medium) (query functor)
        auto visit = ((void (*)(VMObj*, uint64_t, GetVMConditionalVariableValueFunc*))((const BSScript__IVirtualMachine_vtbl*)vm->vftable)->ForEachBoundObject);  // src: GUESS (low) (vtable slot); class: GUESS (confidence: medium) (read, not recorded)
        visit(vm, handle, &func);
        if (func.succeeded)
            *outValue = func.value;
    }
    if (vm && _InterlockedExchangeAdd(&vm->refCount, -1) == 1) {
        auto dtor = ((void (*)(VMObj*, uint32_t))((const PolymorphicObject_vtbl*)vmHeld->vftable)->DeletingDtor);  // src: GUESS (low)
        dtor(vmHeld, 1);
    }
    return 1;
}

// sub_1403321d0  name: Script::GetQuestRunningConditionFunction  // src: LE_MAP (?GetQuestRunningConditionFunction@Script@@SA_NPAVTESObjectREFR@@PAX1AAN@Z, matched by unique string "GetQuestRunning >> %0.2f"; was: Script_GetQuestRunningConditionFunction (src: FNV_XBOX_PDB))
// sub_1403321d0: GetQuestRunning helper; sets *a4 to 1.0 when quest-running flag holds, logs if TLS debug flag set, returns 1.
// static
char Script::GetQuestRunningConditionFunction(TESObjectREFR* self /* src: GUESS (low) */, TESQuest* quest /* src: GUESS (medium) */, void* unusedArg3__p, double* outRunningBits /* src: GUESS (medium) */) {
    SKD_FN(1403321d0);
    Opaque_1403321d0_unusedArg3* unusedArg3 /* src: GUESS (low) */ = (Opaque_1403321d0_unusedArg3*)unusedArg3__p;
    double runningValue;  // src: GUESS (medium)
    *((unsigned long long*)outRunningBits) = 0;
    runningValue = 0.0;
    // flag byte at 0xdc: bit 0 set and sign bit clear, and no promote task pending
    if (quest && (*(char*)&quest->data.flags & 1) != 0 && (signed char)*(char*)&quest->data.flags >= 0 && !quest->promoteTask) {
        runningValue = 1.0;
        *((unsigned long long*)outRunningBits) = 0x3FF0000000000000ULL;
    }
    if (*(char*)(*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x600))
        ConsoleLog_PrintLine(g_pConsoleLog, "GetQuestRunning >> %0.2f", runningValue);
    return 1;
}

// sub_140332260  name: Script::GetQuestCompletedConditionFunction  // src: LE_MAP (?GetQuestCompletedConditionFunction@Script@@SA_NPAVTESObjectREFR@@PAX1AAN@Z, matched by unique string "GetQuestCompleted >> %0.2f"; was: Script_GetQuestCompletedConditionFunction (src: FNV_XBOX_PDB))
// sub_140332260: sets *a4 to 1.0 if a2 has flag bit 1 at +0xDC; logs GetQuestCompleted when TLS flag at +0x600 is set.
// static
char Script::GetQuestCompletedConditionFunction(TESObjectREFR* self /* src: GUESS (low) */, TESQuest* quest /* src: GUESS (medium) */, void* arg3__p, double* outResult /* src: GUESS (medium) */) {
    SKD_FN(140332260);
    Opaque_140332260_arg3* arg3 /* src: GUESS (low) */ = (Opaque_140332260_arg3*)arg3__p;
    double completedValue;  // src: GUESS (medium)
    *((long long*)outResult) = 0;
    completedValue = 0.0;
    // flag bit 1 at +0xDC of quest means completed
    if (quest && (((unsigned char)(*(char*)&quest->data.flags >> 1)) & 1)) {
        completedValue = 1.0;
        *((long long*)outResult) = 0x3FF0000000000000LL;
    }
    // per-thread debug flag at +0x600 enables logging
    if (*(char*)(*(char**)(__readgsqword(0x58) + g_tls_index * 8) + 0x600)) {
        ConsoleLog_PrintLine(g_pConsoleLog, "GetQuestCompleted >> %0.2f", completedValue);
    }
    return 1;
}

// sub_1403325a0  name: Script::GetIsPleasantConditionFunction  // src: LE_MAP (?GetIsPleasantConditionFunction@Script@@SA_NPAVTESObjectREFR@@PAX1AAN@Z, matched by unique string "GetIsPleasant >> %0.2f"; was: Cmd_IsPleasant_Eval (src: FNV_DECOMP))
// GetIsPleasant-style helper: computes blended float pair sum into *pleasantOut, logs it if TLS debug flag set; returns 1.
// static
char Script::GetIsPleasantConditionFunction(TESObjectREFR* self /* src: GUESS (low) (not read by body) */, void* unusedB__p, void* unusedC__p, double* pleasantOut /* src: GUESS (medium) (written with the blended sum) */) {
    SKD_FN(1403325a0);
    Opaque_1403325a0_unusedB* unusedB /* src: GUESS (low) (not read by body) */ = (Opaque_1403325a0_unusedB*)unusedB__p;
    Opaque_1403325a0_unusedC* unusedC /* src: GUESS (low) (not read by body) */ = (Opaque_1403325a0_unusedC*)unusedC__p;
    Sky* sky = Sky::GetInstance();  // src: GUESS (high) (call to Sky::GetInstance)
    double pleasantTail = 0.0;  // src: GUESS (low) (accumulates 1 - value from the second owner)
    TESWeather* ownerA = sky->currentWeather;  // src: GUESS (medium) (first owner pointer)
    double ownerAValue;  // src: GUESS (medium) (blended value from ownerA)
    if (ownerA && ((char)ownerA->data.flags & 1))
        ownerAValue = sky->currentWeatherPct;
    else
        ownerAValue = 0.0;
    *pleasantOut = ownerAValue;
    TESWeather* ownerB = sky->lastWeather;  // src: GUESS (medium) (second owner pointer)
    if (ownerB && ((char)ownerB->data.flags & 1))
        pleasantTail = 1.0 - (double)sky->currentWeatherPct;
    double pleasantSum = pleasantTail + ownerAValue;  // src: GUESS (medium) (blended pair sum written to *pleasantOut)
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)*((void**)__readgsqword(0x58) + g_tls_index);  // src: GUESS (medium) (thread-local block)
    *pleasantOut = pleasantSum;
    if (tlsBlock->systemOutput)  // TLS debug flag gates the log line
        ConsoleLog_PrintLine(g_pConsoleLog, "GetIsPleasant >> %0.2f", pleasantSum);
    return 1;
}

// sub_140332650  name: Script::GetIsCloudyConditionFunction  // src: LE_MAP (?GetIsCloudyConditionFunction@Script@@SA_NPAVTESObjectREFR@@PAX1AAN@Z, matched by unique string "GetIsCloudy >> %0.2f"; was: Cmd_IsCloudy_Eval (src: FNV_DECOMP))
// sub_140332650: GetIsCloudy-style weight blend; stores result to *a4, logs via sub_14090f1b0 when TLS flag set
// static
char Script::GetIsCloudyConditionFunction(TESObjectREFR* self /* src: GUESS (low) */, void* ctxB__p, void* unusedArg__p, double* outBlend /* src: GUESS (medium) */) {
    SKD_FN(140332650);
    Opaque_140332650_ctxB* ctxB /* src: GUESS (low) */ = (Opaque_140332650_ctxB*)ctxB__p;
    Opaque_140332650_unusedArg* unusedArg /* src: GUESS (low) */ = (Opaque_140332650_unusedArg*)unusedArg__p;
    // singleton lookup (Sky::GetInstance) supplies the weather data
    Sky* sky = (Sky*)((void* (*)(void*, void*))Sky_GetInstance)(self, ctxB);  // src: GUESS (medium)
    double lowWeight = 0.0;  // src: GUESS (low)
    TESWeather* curWeather = sky->currentWeather;  // src: GUESS (low)
    double cloudWeight;  // src: GUESS (medium)
    if (curWeather && (curWeather->data.flags & 2) != 0)
        cloudWeight = sky->currentWeatherPct;
    else
        cloudWeight = 0.0;
    *outBlend = cloudWeight;
    TESWeather* nextWeather = sky->lastWeather;  // src: GUESS (low)
    if (nextWeather && (nextWeather->data.flags & 2) != 0)
        lowWeight = 1.0 - (double)sky->currentWeatherPct;
    double blended = lowWeight + cloudWeight;  // src: GUESS (medium)
    char* teb = (char*)__readgsqword(0x58);
    // per-thread slot holds the debug/log flag
    Struct_140332650_threadData* threadData = (Struct_140332650_threadData*)*(char**)(teb + (size_t)(unsigned)g_tls_index * 8);  // src: GUESS (medium)
    *outBlend = blended;
    if (threadData->systemOutput)
        ConsoleLog_PrintLine(g_pConsoleLog, "GetIsCloudy >> %0.2f", blended);
    return 1;
}

// sub_140332990  name: Script::GetIsCurrentWeatherConditionFunction  // src: LE_MAP (?GetIsCurrentWeatherConditionFunction@Script@@SA_NPAVTESObjectREFR@@PAX1AAN@Z, matched by unique string "GetIsCurrentWeather >> %0.2f"; was: Script_GetIsCurrentWeatherConditionFunction (src: FNV_XBOX_PDB))
// GetIsCurrentWeather: evaluates weather match, writes 0.0/1.0 to *out, optional debug trace.
// static
char Script::GetIsCurrentWeatherConditionFunction(TESObjectREFR* self /* src: GUESS (low) */, TESWeather* refr /* src: GUESS (medium) */, void* unused__p, double* result /* src: GUESS (high) */) {
    SKD_FN(140332990);
    Opaque_140332990_unused* unused /* src: GUESS (low) */ = (Opaque_140332990_unused*)unused__p;
    *(unsigned long long*)result = 0;
    // Sky singleton +0x48 holds the current weather
    TESWeather* currentWeather /* src: GUESS (medium) */ = *(TESWeather**)&((Struct_140332990_GetInstance*)(Sky::GetInstance()))->currentWeather;
    if (refr && currentWeather) {
        unsigned char refrType /* src: GUESS (medium) */ = refr->formType;
        if (refrType == 0x36) {
            if (refr != currentWeather)
                goto L9;
            goto L8;
        }
        if (refrType == 0x5b && BGSListForm_GetItemIndex((char*)refr, (char*)currentWeather) != 0xFFFFFFFFu /* retail rdx = currentWeather */) {
        L8:
            *(unsigned long long*)result = 0x3FF0000000000000ULL;
        }
    }
L9: {
    // Debug trace is gated by a flag in the thread-local block
    ModuleTlsBlock* debugTls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[(g_tls_index)];
    if (debugTls->systemOutput)
        ConsoleLog_PrintLine(g_pConsoleLog, "GetIsCurrentWeather >> %0.2f", *result);
}
    return 1;
}

// sub_1403332c0  name: Script::GetShouldAttackConditionFunction  // src: LE_MAP (?GetShouldAttackConditionFunction@Script@@SA_NPAVTESObjectREFR@@PAX1AAN@Z, matched by unique string "GetShouldAttack >> %i"; was: Script_GetShouldAttackConditionFunction (src: FNV_XBOX_PDB))
// GetShouldAttack: scores attack eligibility into *a4 (0 or 100), logs when debug flag set, returns 1.
// static
char Script::GetShouldAttackConditionFunction(TESObjectREFR* self /* src: GUESS (medium) */, Actor* targetArg /* src: GUESS (medium) */, void* unusedArg__p, double* outScore /* src: GUESS (medium) */) {
    SKD_FN(1403332c0);
    Opaque_1403332c0_unusedArg* unusedArg /* src: GUESS (low) */ = (Opaque_1403332c0_unusedArg*)unusedArg__p;
    int score = 0;  // src: GUESS (medium)
    Actor* target = 0;  // src: GUESS (medium)
    TESObjectREFR* attacker;  // src: GUESS (medium)
    // Target and attacker must both carry the 0x3e type byte at +0x1a.
    if (targetArg && (char)targetArg->formType == 0x3e)
        target = targetArg;
    if (self) {
        attacker = 0;
        if (self->formType == 0x3e)
            attacker = self;
        if (attacker && target) {
            // Virtual slot 0x718 is a pre-check on the target; a true result plus a combat-group match means no attack.
            if (target->IsInCombat() && target->combatController && CombatManager_GetWantToHelpTarget(pCombatManager, attacker, target)) {
                return 1;
            }
            // Hostility check with threshold 0xFF; hostile actors score 100.
            if (((Actor*)attacker)->IsHostileToActorWithThreshold(target, 0xFF))
                score = 0x64;
            *outScore = (double)(float)score;
        }
    }
    // Debug log gated by a per-thread flag block.
    if (*((char*)((char**)__readgsqword(0x58))[g_tls_index] + 0x600))
        ConsoleLog_PrintLine(g_pConsoleLog, "GetShouldAttack >> %i", score);
    return 1;
}

// sub_140333650  name: Script::GetInSameCellConditionFunction  // src: LE_MAP (?GetInSameCellConditionFunction@Script@@SA_NPAVTESObjectREFR@@PAX1AAN@Z, matched by unique string "GetInSameCell >> %0.2f"; was: Script_GetInSameCellConditionFunction (src: FNV_XBOX_PDB))
// GetInSameCell: compares the cell pointers at +0x60 of a1 and a2 (a2 only if its byte at +0x1A is in 0x3D..0x46), writes 1.0 to *a4 on match, logs when the TLS debug byte is set, returns 1.
// static
char Script::GetInSameCellConditionFunction(TESObjectREFR* self, TESObjectREFR* otherRef /* src: GUESS (high) */, void* arg3__p, double* outResult /* src: GUESS (medium) receives 1.0 bits on match */) {
    SKD_FN(140333650);
    Opaque_140333650_arg3* arg3 /* src: GUESS (low) unused by this function */ = (Opaque_140333650_arg3*)arg3__p;
    TESObjectCELL* otherCell = 0;  // src: GUESS (medium) cell pointer of otherRef [retyped otherCell -> TESObjectCELL: GUESS (confidence: low), read off the code]
    *((unsigned long long*)outResult) = 0;
    TESObjectREFR* candidate = 0;  // src: GUESS (medium) otherRef if it is a valid reference type
    if (otherRef && (unsigned char)(otherRef->formType - 0x3D) <= 9u)
        candidate = otherRef;
    TESObjectCELL* selfCell;  // src: GUESS (medium) cell of self
    if (self)
        selfCell = self->parentCell;
    else
        selfCell = 0;
    if (candidate)
        otherCell = candidate->parentCell;
    double matchValue = 0.0;  // src: GUESS (medium) value written to the debug log
    if (selfCell && otherCell && selfCell == otherCell) {
        matchValue = 1.0;
        *((unsigned long long*)outResult) = 0x3FF0000000000000ULL;
    }
    if (*(char*)((char*)((void**)__readgsqword(0x58))[g_tls_index] + 0x600))
        ConsoleLog_PrintLine(g_pConsoleLog, "GetInSameCell >> %0.2f", matchValue);
    return 1;
}

// sub_140333830  name: Script::GetIsCreatureTypeConditionFunction  // src: LE_MAP (?GetIsCreatureTypeConditionFunction@Script@@SA_NPAVTESObjectREFR@@PAX1AAN@Z, matched by unique string "GetIsCreatureType >> %0.2f"; was: Script_GetIsCreatureTypeConditionFunction (src: FNV_XBOX_PDB))
// static
char Script::GetIsCreatureTypeConditionFunction(TESObjectREFR* self /* src: GUESS (low) */, void* refParam__p, void* argList__p, double* outResult /* src: GUESS (medium) */) {
    SKD_FN(140333830);
    Opaque_140333830_refParam* refParam /* src: GUESS (low) */ = (Opaque_140333830_refParam*)refParam__p;
    Opaque_140333830_argList* argList /* src: GUESS (low) */ = (Opaque_140333830_argList*)argList__p;
    unsigned int tlsIndex = g_tls_index;  // src: GUESS (high)
    ModuleTlsBlock** tlsBlock = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium)
    *outResult = 0;
    // per-thread debug flag gates the trace output
    if (tlsBlock[tlsIndex]->systemOutput)
        ConsoleLog_PrintLine(g_pConsoleLog, "GetIsCreatureType >> %0.2f", 0.0);
    return 1;
}

// sub_140333f90  name: Script::GetIsChildConditionFunction  // src: LE_MAP (?GetIsChildConditionFunction@Script@@SA_NPAVTESObjectREFR@@PAX1AAN@Z, matched by unique string "IsChild >> %0.2f"; was: Cmd_IsChild_Eval (src: FNV_DECOMP))
// static
char Script::GetIsChildConditionFunction(TESObjectREFR* self, void* unk2__p, void* unk3__p, double* outValue /* src: GUESS (medium) */) {
    SKD_FN(140333f90);
    Opaque_140333f90_unk2* unk2 /* src: GUESS (low) */ = (Opaque_140333f90_unk2*)unk2__p;
    Opaque_140333f90_unk3* unk3 /* src: GUESS (low) */ = (Opaque_140333f90_unk3*)unk3__p;
    *(long long*)outValue = 0;
    if (self && self->IsChild())  // vtbl slot 05E = IsChild
        *(long long*)outValue = 0x3ff0000000000000LL;
    ModuleTlsBlock* tls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium) (per-thread block indexed by TLS slot)
    if (tls->systemOutput) {
        double value = *outValue;  // src: GUESS (medium)
        ConsoleLog_PrintLine(g_pConsoleLog, "IsChild >> %0.2f", value);
    }
    return 1;
}

// sub_140334010  name: Script::GetIsUsedItemConditionFunction  // src: LE_MAP (?GetIsUsedItemConditionFunction@Script@@SA_NPAVTESObjectREFR@@PAX1AAN@Z, matched by unique string "GetIsUsedItem '%s' >> %0.2f"; was: Script_GetIsUsedItemConditionFunction (src: FNV_XBOX_PDB))
// GetIsUsedItem: sets *out to 1.0 on match; optional TLS-gated debug log; returns 1.
// static
char Script::GetIsUsedItemConditionFunction(TESObjectREFR* self /* src: GUESS (low) */, BGSListForm* item /* src: GUESS (medium) */, long long unusedArg /* src: GUESS (low) */, double* outValue /* src: GUESS (medium) */) {
    SKD_FN(140334010);
    *((unsigned long long*)outValue) = 0;
    // item must be a valid form; match either identity or a container-style check
    if (item && (item->IsObject() && ((char*)self) == ((char*)item) || ((char*)item)[0x1a] == 0x5b && (int)item->GetItemIndex(self) >= 0)) {
        *((unsigned long long*)outValue) = 0x3FF0000000000000ULL;  // 1.0
    }
    ModuleTlsBlock* tls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[(g_tls_index)];  // src: GUESS (medium)
    if (tls->systemOutput) {
        char* itemName;  // src: GUESS (medium)
        if (item)
            itemName = (char*)item->GetFormEditorID();
        else
            itemName = "UNKNOWN";
        ConsoleLog_PrintLine(g_pConsoleLog, "GetIsUsedItem '%s' >> %0.2f", itemName, *(double*)outValue);
    }
    return 1;
}

// sub_140335e40  name: Script::IsTrespassingConditionFunction  // src: LE_MAP (?IsTrespassingConditionFunction@Script@@SA_NPAVTESObjectREFR@@PAX1AAN@Z, matched by unique string "Is Trespassing Value %0.2f"; was: Script_IsTrespassingConditionFunction (src: FNV_XBOX_PDB))
// sub_140335e40: sets *a4 to 1.0 bits when a1 is flagged 0x1000, logs "Is Trespassing Value" if TLS debug byte set; returns 1
// static
char Script::IsTrespassingConditionFunction(TESObjectREFR* self /* src: GUESS (low) */, void* unusedA__p, void* unusedB__p, double* outValue /* src: GUESS (medium) */) {
    SKD_FN(140335e40);
    Opaque_140335e40_unusedA* unusedA /* src: GUESS (low) */ = (Opaque_140335e40_unusedA*)unusedA__p;
    Opaque_140335e40_unusedB* unusedB /* src: GUESS (low) */ = (Opaque_140335e40_unusedB*)unusedB__p;
    Actor* flaggedRef = 0;  // src: GUESS (medium)
    *((long long*)outValue) = 0;
    if (self && self->formType == 0x3e)
        flaggedRef = (Actor*)self;
    double trespassValue = 0.0;  // src: GUESS (medium)
    // flag 0x1000 at +0x204 marks the trespass state; value is 1.0 when set
    if (flaggedRef && (flaggedRef->boolFlags & 0x1000)) {
        trespassValue = kDouble_1;
        *((long long*)outValue) = 0x3FF0000000000000LL;
    }
    char* tebPtr = (char*)__readgsqword(0x58);  // src: GUESS (medium)
    char* threadData = ((char**)tebPtr)[(unsigned long long)g_tls_index];  // src: GUESS (medium)
    // debug-logging gate byte in the per-thread data
    if (((Struct_140335e40_tebPtr*)threadData)->isEchoEnabled)
        ConsoleLog_PrintLine(g_pConsoleLog, "Is Trespassing Value %0.2f", trespassValue);
    return 1;
}

// sub_140335ed0  name: Script::IsInMyOwnedCellConditionFunction  // src: LE_MAP (?IsInMyOwnedCellConditionFunction@Script@@SA_NPAVTESObjectREFR@@PAX1AAN@Z, matched by unique string "Is in owned cell value %0.2f"; was: Script_IsInMyOwnedCellConditionFunction (src: FNV_XBOX_PDB))
// sub_140335ed0: sets *a4 to 1.0 when the owned-cell check passes; if the TLS debug byte is set, logs the value; returns 1
// static
char Script::IsInMyOwnedCellConditionFunction(TESObjectREFR* self /* src: GUESS (medium) */, void* a2__p, void* unusedA3__p, double* outValue /* src: GUESS (high) */) {
    SKD_FN(140335ed0);
    Opaque_140335ed0_a2* a2 /* src: GUESS (low) */ = (Opaque_140335ed0_a2*)a2__p;
    Opaque_140335ed0_unusedA3* unusedA3 /* src: GUESS (low) */ = (Opaque_140335ed0_unusedA3*)unusedA3__p;
    TESObjectREFR* target = 0;  // src: GUESS (medium)
    *((unsigned long long*)outValue) = 0;
    if (self) {
        // only refs whose byte at +0x1A is 0x3E qualify
        if (((char*)self)[0x1a] == 0x3e)
            target = self;
        if (target) {
            TESObjectCELL* owner = target->parentCell;  // src: GUESS (low)
            if (owner) {
                // 0x3FF0000000000000 is the IEEE 754 bit pattern of 1.0
                if (owner->IsActorCellOwner(target))
                    *((unsigned long long*)outValue) = 0x3FF0000000000000ULL;
            }
        }
    }
    ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
    // debug log gated by a TLS flag byte
    if (tlsBase->systemOutput)
        ConsoleLog_PrintLine(g_pConsoleLog, "Is in owned cell value %0.2f", *(double*)outValue);
    return 1;
}

// sub_140335f60  name: Script::IsContinuingPackagePCNearConditionFunction  // src: LE_MAP (?IsContinuingPackagePCNearConditionFunction@Script@@SA_NPAVTESObjectREFR@@PAX1AAN@Z, matched by unique string "is continuing package near PC value %0.2f"; was: Script_IsContinuingPackagePCNearConditionFunction (src: FNV_XBOX_PDB))
// static
char Script::IsContinuingPackagePCNearConditionFunction(TESObjectREFR* self /* src: GUESS (medium) */, void* unusedArg2__p, void* unusedArg3__p, double* outValue /* src: GUESS (high) */) {
    SKD_FN(140335f60);
    Opaque_140335f60_unusedArg2* unusedArg2 /* src: GUESS (low) */ = (Opaque_140335f60_unusedArg2*)unusedArg2__p;
    Opaque_140335f60_unusedArg3* unusedArg3 /* src: GUESS (low) */ = (Opaque_140335f60_unusedArg3*)unusedArg3__p;
    TESObjectREFR* validRef = 0;  // src: GUESS (medium)
    *(long long*)outValue = 0;
    // byte +0x1A must be 0x3E (the expected form type) for the ref to be accepted
    if (self && ((char*)self)[0x1a] == 0x3e)
        validRef = self;
    double value = 0.0;  // src: GUESS (medium)
    if (validRef) {
        value = (double)(unsigned char)Actor_IsContinuingPackageforPC((char*)validRef);
        *outValue = value;
    }
    // per-thread block indexed by a TLS slot; byte +0x600 is the debug-log enable flag
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
    if (tlsBlock->systemOutput)
        ConsoleLog_PrintLine(g_pConsoleLog, "is continuing package near PC value %0.2f", value);
    return 1;
}

// sub_140335fe0  name: Script::CanHaveFlamesConditionFunction  // src: LE_MAP (?CanHaveFlamesConditionFunction@Script@@SA_NPAVTESObjectREFR@@PAX1AAN@Z, matched by unique string "CanHaveFlames >> %0.2f"; was: Script_CanHaveFlamesConditionFunction (src: FNV_XBOX_PDB))
// sub_140335fe0: CanHaveFlames probe; writes 0.0/1.0 to *a4 and logs under TLS debug flag, returns 1.
// static
char Script::CanHaveFlamesConditionFunction(TESObjectREFR* self /* src: GUESS (high) */, void* unusedA2__p, void* unusedA3__p, double* outFlag /* src: GUESS (high) */) {
    SKD_FN(140335fe0);
    Opaque_140335fe0_unusedA2* unusedA2 /* src: GUESS (low) */ = (Opaque_140335fe0_unusedA2*)unusedA2__p;
    Opaque_140335fe0_unusedA3* unusedA3 /* src: GUESS (low) */ = (Opaque_140335fe0_unusedA3*)unusedA3__p;
    Struct_140335fe0_container* match = 0;  // src: GUESS (medium)
    *(long long*)outFlag = 0;
    if (self) {
        NiAVObject* owner = self->Get3D2();  // src: GUESS (medium)
        NiExtraData* found = owner->GetExtraData((long long*)BSXFlags_TagS);  // src: GUESS (medium)
        Struct_140335fe0_container* container = (Struct_140335fe0_container*)found;  // src: GUESS (medium)
        if (container) {
            Struct_140335fe0_node* node = (Struct_140335fe0_node*)(*(void* (**)(void*))(container->unk00)->unk10)(container);  // src: GUESS (medium)
            bool isMatch;  // src: GUESS (medium)
            if (node) {
                while (node != (void*)BSXFlags_ms_RTTI) {
                    node = node->next;
                    if (!node)
                        goto L6;
                }
                isMatch = 1;
            } else {
            L6:
                isMatch = 0;
            }
            if (isMatch)
                match = container;
            double flagValue;  // src: GUESS (medium)
            // bit 4 of the flags word at +0x18 decides whether flames are allowed
            if (((match->value) >> 4) & 1)
                flagValue = 1.0;
            else
                flagValue = 0.0;
            *outFlag = flagValue;
        }
    }
    // TLS slot holds the per-thread debug flag used by the log gate below
    ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[(g_tls_index)];  // src: GUESS (medium)
    if (tlsBase->systemOutput)
        ConsoleLog_PrintLine(g_pConsoleLog, "CanHaveFlames >> %0.2f", *outFlag);
    return 1;
}

// sub_1403385e0  name: Script::IsXboxConditionFunction  // src: LE_MAP (?IsXboxConditionFunction@Script@@SA_NPAVTESObjectREFR@@PAX1AAN@Z, matched by unique string "IsXBox >> %1.0f"; was: Cmd_IsXBox_Eval (src: FNV_DECOMP))
// sub_1403385e0: zero *a4, if TLS flag +0x600 is set log "IsXBox >> %1.0f" (0.0), return 1
// static
char Script::IsXboxConditionFunction(TESObjectREFR* self /* src: GUESS (low) */, void* arg2__p, void* arg3__p, double* outValue /* src: GUESS (medium) */) {
    SKD_FN(1403385e0);
    Opaque_1403385e0_arg2* arg2 /* src: GUESS (low) */ = (Opaque_1403385e0_arg2*)arg2__p;
    Opaque_1403385e0_arg3* arg3 /* src: GUESS (low) */ = (Opaque_1403385e0_arg3*)arg3__p;
    unsigned int tlsSlot = g_tls_index;  // src: GUESS (medium)
    ModuleTlsBlock** tlsBase = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium)
    *outValue = 0;
    // flag at +0x600 of this thread's TLS block gates the log
    if (tlsBase[tlsSlot]->systemOutput) {
        ConsoleLog_PrintLine(g_pConsoleLog, "IsXBox >> %1.0f", 0.0);
    }
    return 1;
}

// sub_140338640  name: Script::IsPS3ConditionFunction  // src: LE_MAP (?IsPS3ConditionFunction@Script@@SA_NPAVTESObjectREFR@@PAX1AAN@Z, matched by unique string "IsPS3 >> %1.0f"; was: Cmd_IsPS3_Eval (src: FNV_DECOMP))
// static
char Script::IsPS3ConditionFunction(TESObjectREFR* self /* src: GUESS (low) */, void* scriptArg2__p, void* scriptArg3__p, double* outValue /* src: GUESS (medium) */) {
    SKD_FN(140338640);
    Opaque_140338640_scriptArg2* scriptArg2 /* src: GUESS (low) */ = (Opaque_140338640_scriptArg2*)scriptArg2__p;
    Opaque_140338640_scriptArg3* scriptArg3 /* src: GUESS (low) */ = (Opaque_140338640_scriptArg3*)scriptArg3__p;
    unsigned int tlsSlot = g_tls_index;  // src: GUESS (medium)
    ModuleTlsBlock** tlsBlock = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium)
    *outValue = 0;
    // TLS per-thread flag byte at +0x600 enables the IsPS3 debug print
    if (tlsBlock[tlsSlot]->systemOutput)
        ConsoleLog_PrintLine(g_pConsoleLog, "IsPS3 >> %1.0f", 0.0);
    return 1;
}

// sub_140338af0  name: Script::GetCauseofDeathConditionFunction  // src: LE_MAP (?GetCauseofDeathConditionFunction@Script@@SA_NPAVTESObjectREFR@@PAX1AAN@Z, matched by unique string "Cause of death is >> %0.2f"; was: Script_GetCauseofDeathConditionFunction (src: FNV_XBOX_PDB))
// sub_140338af0: stores cause-of-death value (-1.0 default) into *a4, logs it if TLS debug flag set; returns 1
// static
char Script::GetCauseofDeathConditionFunction(TESObjectREFR* self /* src: GUESS (medium) */, void* ctx__p, void* ctx2__p, double* causeOut /* src: GUESS (high) */) {
    SKD_FN(140338af0);
    Opaque_140338af0_ctx* ctx /* src: GUESS (low) */ = (Opaque_140338af0_ctx*)ctx__p;
    Opaque_140338af0_ctx2* ctx2 /* src: GUESS (low) */ = (Opaque_140338af0_ctx2*)ctx2__p;
    double cause = -1.0;  // src: GUESS (medium)
    *causeOut = -1.0;
    TESObjectREFR* actor = 0;  // src: GUESS (high)
    // only proceed when the byte at +0x1a is '>' (0x3e)
    if (((char*)self)[0x1a] == 0x3e)
        actor = self;
    if (actor) {
        // Actor::GetCauseOfDeath returns an int, stored as float then widened
        cause = (double)(float)actor->GetCauseofDeath();
        *causeOut = cause;
    }
    // TLS slot holds the per-thread block; byte +0x600 is the debug flag
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)*(char**)((char*)__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium)
    if (tlsBlock->systemOutput)
        ConsoleLog_PrintLine(g_pConsoleLog, "Cause of death is >> %0.2f", cause);
    return 1;
}

// sub_14035f2f0  name: Script::GetIgnoreFriendlyHitsFunction  // src: LE_MAP (?GetIgnoreFriendlyHitsFunction@Script@@SA_NPBUSCRIPT_PARAMETER@@PBDPAVTESObjectREFR@@2PAV1@PAVScriptLocals@@AANAAI@Z, matched by unique string "Actor ignores friendly hits"; was: Script_GetIgnoreFriendlyHitsFunction (src: FNV_XBOX_PDB))
// Logs friendly-hit flag state (TLS-gated) and returns the result of sub_140338540.
// static
unsigned int Script::GetIgnoreFriendlyHitsFunction(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* unk2 /* src: GUESS (low) */, TESObjectREFR* actor /* src: GUESS (low) */, TESObjectREFR* unk4 /* src: GUESS (low) */, Script* unk5 /* src: GUESS (low) */, ScriptLocals* unk6 /* src: GUESS (low) */, double* hitValue /* src: GUESS (medium) */) {
    SKD_FN(14035f2f0);
    unsigned char ignoresFriendlyHits = Script_GetIgnoreFriendlyHitsConditionFunction((char*)actor, 0, 0, (char*)hitValue);  // src: GUESS (medium)
    ModuleTlsBlock* tls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
    // TLS byte at +0x600 is the debug-log enable flag
    if (tls->systemOutput) {
        const char* message = "Actor ignores friendly hits";  // src: GUESS (medium)
        if (*hitValue == 0.0)
            message = "Actor counts friendly hits";
        ConsoleLog_PrintLine(g_pConsoleLog, "%s", message);
    }
    return (unsigned int)(unsigned char)(ignoresFriendlyHits);
}

// sub_14035fd80  name: Script::GetTimeDeadFunction  // src: LE_MAP (?GetTimeDeadFunction@Script@@SA_NPBUSCRIPT_PARAMETER@@PBDPAVTESObjectREFR@@2PAV1@PAVScriptLocals@@AANAAI@Z, matched by unique string "time dead >> %0.2f"; was: Script_GetTimeDeadFunction (src: FNV_XBOX_PDB))
// sub_14035fd80: calls sub_1403387c0(a3,0,0,a7); if TLS flag +0x600 set, logs "time dead >> %0.2f" with *a7; returns 1.
// static
char Script::GetTimeDeadFunction(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* unused2 /* src: GUESS (low) */, TESObjectREFR* ref /* src: GUESS (low) */, TESObjectREFR* unused4 /* src: GUESS (low) */, Script* unused5 /* src: GUESS (low) */, ScriptLocals* unused6 /* src: GUESS (low) */, double* timeDeadPtr /* src: GUESS (medium) */) {
    SKD_FN(14035fd80);
    GetTimeDead_Condition(ref, 0, 0, timeDeadPtr);
    unsigned tlsSlotIndex = g_tls_index;  // src: GUESS (medium)
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[tlsSlotIndex];  // src: GUESS (medium)
    // TLS flag at +0x600 gates the debug log
    if (tlsBlock->systemOutput) {
        ConsoleLog_PrintLine(g_pConsoleLog, "time dead >> %0.2f", *timeDeadPtr);
    }
    return 1;
}

// sub_1403604c0  name: Script::RemoveNoteFunction  // src: LE_MAP (?RemoveNoteFunction@Script@@SA_NPBUSCRIPT_PARAMETER@@PBDPAVTESObjectREFR@@2PAV1@PAVScriptLocals@@AANAAI@Z, matched by unique string "Removed Note %s from Player "; was: Cmd_RemoveNote_Execute (src: FNV_DECOMP))
// sub_1403604c0: RemoveNote script command handler
// static
bool Script::RemoveNoteFunction(SCRIPT_PARAMETER* self /* src: GUESS (low) script command params */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (low) */, TESObjectREFR* a3, TESObjectREFR* a4, Script* script /* src: GUESS (low) */, ScriptLocals* ctx /* src: GUESS (low) */, double* a7, unsigned* off /* src: GUESS (low) */) {
    SKD_FN(1403604c0);
    s64 note = 0;  // src: GUESS (medium) receives the parsed note reference
    if (!Script_ParseParameters((char*)self, (char*)data, off, a3, (long long)a4, script, (char*)ctx, &note))
        return false;

    Struct_1403604c0_noteRef* noteRef = (Struct_1403604c0_noteRef*)note;  // src: GUESS (medium) note reference, refreshed after removal
    if (noteRef) {
        PlayerCharacter_RemoveNote(g_pPlayer, (__int64)noteRef);
        noteRef = (Struct_1403604c0_noteRef*)note;
    }
    if (((char**)__readgsqword(0x58))[_tls_index][0x600] != 0) {  // only log when the console/debug flag is set
        ConsoleLog* log = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (medium) log sink passed to sub_14090f1b0
        char* subObj = (char*)&noteRef->fullName;  // src: GUESS (medium) sub-object of the note
        const char* name = (*(const char* (**)(void*))(*(char**)subObj + 0x28))(subObj);  // src: GUESS (medium) note name via virtual getter
        log->PrintLine("Removed Note %s from Player ", name);
    }
    return true;
}

// sub_140360750  name: Script::SetGlobalTimeMultiplierFunction  // src: LE_MAP (?SetGlobalTimeMultiplierFunction@Script@@SA_NPBUSCRIPT_PARAMETER@@PBDPAVTESObjectREFR@@2PAV1@PAVScriptLocals@@AANAAI@Z, matched by unique string "Global Time Multiplier >> '%0.2f'"; was: Script_SetGlobalTimeMultiplierFunction (src: FNV_XBOX_PDB))
// sub_140360750: clamp global time multiplier from sub_140344ca0 output, apply it, and log under TLS flag 0x600
// static
char Script::SetGlobalTimeMultiplierFunction(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* extra0 /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */ /* src: GUESS (low) */, int* auiOffset /* name src: FO4_PDB */) {
    SKD_FN(140360750);
    float multiplierOut[6];  // src: GUESS (medium) - output slot for sub_140344ca0, only [0] is used
    multiplierOut[0] = 1.0f;
    // Script::ParseParameters
    char parsed = ((bool (*)(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...))Script_ParseParameters)((char*)apParameters, (char*)apCompiledParams, (unsigned*)auiOffset, extra0, (long long)apContainer, apScript, (long long)apScriptLocals, multiplierOut);  // src: GUESS (medium)
    if (parsed) {
        // clamp to a small positive floor so the multiplier never reaches zero
        if (multiplierOut[0] <= 0.000001f)
            multiplierOut[0] = 0.000001f;
        // BSTimer::SetGlobalTimeMultiplier
        BSTimer_SetGlobalTimeMultiplier(g_appTimer, multiplierOut[0], true);
        unsigned long slot = (g_tls_index);  // src: GUESS (medium) - TLS slot index
        ModuleTlsBlock** tls = (ModuleTlsBlock**)__readgsqword(0x58);
        // log only when the debug flag at TLS+0x600 is set
        if (tls[slot]->systemOutput)
            // ConsoleLog::PrintLine
            ConsoleLog_PrintLine(g_pConsoleLog, "Global Time Multiplier >> '%0.2f'", (double)multiplierOut[0]);
        return 1;
    }
    return parsed;  // src: GUESS (low)
}

// sub_140362080  name: Script::GetObjectiveDisplayedFunction  // src: LE_MAP (?GetObjectiveDisplayedFunction@Script@@SA_NPBUSCRIPT_PARAMETER@@PBDPAVTESObjectREFR@@2PAV1@PAVScriptLocals@@AANAAI@Z, matched by unique string "GetObjectiveDisplayed >> %0.2f"; was: Cmd_GetObjectiveDisplayed_Execute (src: FNV_DECOMP))
// Script command handler: GetObjectiveDisplayed - checks objective flags and outputs 1.0 or 0.0.
// static
bool Script::GetObjectiveDisplayedFunction(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* reserved3 /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, unsigned* auiOffset /* name src: FO4_PDB */) {
    SKD_FN(140362080);
    unsigned int iindex /* name src: FO4_PDB */;  // name was: idx (GUESS medium)
    TESQuest* pquest /* name src: FO4_PDB */;  // name was: quest (GUESS medium)

    if (!Script_ParseParameters((char*)apParameters, (char*)apCompiledParams, auiOffset, reserved3, (long long)apContainer, apScript, (char*)apScriptLocals, &pquest, &iindex))
        return false;

    if (pquest) {
        TESQuestObjective* obj = (TESQuestObjective*)TESQuest_GetObjective(pquest, iindex);  // src: GUESS (medium)
        if (obj) {
            unsigned char state = obj->flags;  // src: GUESS (medium)
            double displayed;  // src: GUESS (medium)
            // state 1..7 except 7 counts as displayed
            if (((state - 1) & 0xF9) != 0 || state == 7)
                displayed = 0.0;
            else
                displayed = 1.0;

            *afReturnValue = displayed;
            ModuleTlsBlock* tlsSlot = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (low)
            // debug flag in the thread block enables the trace print
            if (tlsSlot->systemOutput)
                ((float (*)(void* a, void* b, ...))ConsoleLog_PrintLine)(g_pConsoleLog, "GetObjectiveDisplayed >> %0.2f", displayed);
        }
    }
    return true;
}

// sub_140363cd0  name: Script::GetPlayerGrabbedRefFunction  // src: LE_MAP (?GetPlayerGrabbedRefFunction@Script@@SA_NPBUSCRIPT_PARAMETER@@PBDPAVTESObjectREFR@@2PAV1@PAVScriptLocals@@AANAAI@Z, matched by unique string "GetPlayerGrabbedRef >> (%08x)"; was: Script_GetPlayerGrabbedRefFunction (src: FNV_XBOX_PDB))
// GetPlayerGrabbedRef: looks up grabbed ref handle, logs under debug TLS flag, releases temp ref.
// static
char Script::GetPlayerGrabbedRefFunction(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* unk2 /* src: GUESS (low) */, TESObjectREFR* unk3 /* src: GUESS (low) */, TESObjectREFR* unk4 /* src: GUESS (low) */, Script* unk5 /* src: GUESS (low) */, ScriptLocals* unk6 /* src: GUESS (low) */, double* outRef /* src: GUESS (medium) */) {
    SKD_FN(140363cd0);
    RefHold grabHold;  // src: GUESS (medium)
    grabHold.state = -2;
    *outRef = 0;
    unsigned int refId = 0;  // src: GUESS (medium)
    unsigned int grabbedHandle = ((PlayerCharacter*)g_pPlayer)->grabbedObject;  // src: GUESS (high)
    grabHold.p = 0;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&grabbedHandle, &grabHold.p);
    if (grabHold.p) {
        refId = ((Struct_140363cd0_p*)grabHold.p)->formID;
        Script_PutNumericIDInFloat((char*)&refId, (char*)outRef);
    }
    ModuleTlsBlock* tlsData = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
    if (tlsData->systemOutput)
        ConsoleLog_PrintLine(g_pConsoleLog, "GetPlayerGrabbedRef >> (%08x)", refId);
    return 1;
}

// sub_14036e9d0  name: Script::ToggleLODLandFunction  // src: LE_MAP (?ToggleLODLandFunction@Script@@SA_NPBUSCRIPT_PARAMETER@@PBDPAVTESObjectREFR@@2PAV1@PAVScriptLocals@@AANAAI@Z, matched by unique string "Invalid parameter.  Please specify land, objects..."; was: Cmd_ToggleLODLand_Execute (src: FNV_DECOMP))
// sub_14036e9d0: console command handler to toggle LOD rendering flags (water, land, trees, objects, clouds, all)
// static
bool Script::ToggleLODLandFunction(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* data, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, unsigned* auiOffset /* name src: FO4_PDB */) {
    SKD_FN(14036e9d0);
    char buf1[0x200];
    char buf4[0x200];
    char buf3[0x200];
    char buf2[0x200];

    buf4[0] = 0;
    buf3[0] = 0;
    buf2[0] = 0;
    buf1[0] = 0;

    // Parse the optional subcommand argument; bail out if parsing fails.
    if (apParameters && !((bool (*)(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...))Script_ParseParameters)((char*)apParameters, (char*)data, auiOffset, apRefObject, (long long)apContainer, apScript, (long long)apScriptLocals, buf1, buf2, buf3, buf4)) {
        return false;
    }

    // Resolve the target world: primary lookup, then cached slot, then editor ID fallback.
    TESWorldSpace* world = (TESWorldSpace*)TES_GetWorldSpace(g_tes);
    if (!world) {
        world = (TESWorldSpace*)(*(char**)&((PlayerCharacter*)g_pPlayer)->cachedWorldSpace);
        if (!world) {
            world = (TESWorldSpace*)TESForm_GetFormByEditorID(sMapWorldDefaultWorldSpace_MapMenu);
        }
    }

    if (world && TESWorldSpace_GetTerrainManager(world)) {
        bool toggleWater = false;
        if (!buf1[0] || strcmp(buf1, "all") == 0) {
            ((float (*)(void* a, void* b, ...))ConsoleLog_PrintLine)(g_pConsoleLog, "Toggling all LOD.");
            toggleWater = true;
        }

        bool toggleClouds = toggleWater;
        if (strcmp(buf1, "water") == 0) {
            ((float (*)(void* a, void* b, ...))ConsoleLog_PrintLine)(g_pConsoleLog, "Toggling water.");
            toggleWater = true;
        }

        bool toggleLand = toggleClouds;
        if (strcmp(buf1, "land") == 0) {
            ((float (*)(void* a, void* b, ...))ConsoleLog_PrintLine)(g_pConsoleLog, "Toggling land.");
            toggleLand = true;
        }

        bool toggleTrees = toggleClouds;
        if (strcmp(buf1, "trees") == 0) {
            ((float (*)(void* a, void* b, ...))ConsoleLog_PrintLine)(g_pConsoleLog, "Toggling trees.");
            toggleTrees = true;
        }

        bool toggleObjects = toggleClouds;
        if (strcmp(buf1, "objects") == 0 || strcmp(buf1, "buildings") == 0) {
            ((float (*)(void* a, void* b, ...))ConsoleLog_PrintLine)(g_pConsoleLog, "Toggling objects.");
            toggleObjects = true;
        }

        if (strcmp(buf1, "clouds") == 0) {
            ((float (*)(void* a, void* b, ...))ConsoleLog_PrintLine)(g_pConsoleLog, "Toggling clouds.");
            toggleClouds = true;
        }

        if (!toggleWater && !toggleLand && !toggleTrees && !toggleObjects && !toggleClouds) {
            ((float (*)(void* a, void* b, ...))ConsoleLog_PrintLine)(g_pConsoleLog, "Invalid parameter.  Please specify land, objects, trees, water, or all.");
        } else {
            // Flip each LOD flag whose category was requested; each global is null-checked.
            if (NiPointer_NiNode_BGSTerrainManager_spTreeNode && toggleTrees) {
                NiPointer_NiNode_BGSTerrainManager_spTreeNode->enabled = !NiPointer_NiNode_BGSTerrainManager_spTreeNode->enabled;
            }
            if (g_pNiNode_2 && toggleLand) {
                g_pNiNode_2->enabled = !g_pNiNode_2->enabled;
            }
            if (BGSTerrainManager_spLODObjectRoot && toggleObjects) {
                BGSTerrainManager_spLODObjectRoot->enabled = !BGSTerrainManager_spLODObjectRoot->enabled;
            }
            if (NiPointer_NiNode_BGSTerrainManager_spWaterNode && toggleWater) {
                NiPointer_NiNode_BGSTerrainManager_spWaterNode->enabled = !NiPointer_NiNode_BGSTerrainManager_spWaterNode->enabled;
            }
            if (toggleClouds && g_pBSFadeNode) {
                g_pBSFadeNode->enabled = !g_pBSFadeNode->enabled;
            }
        }
    }

    return true;
}

// sub_14036efb0  name: Script::HelpFunction  // src: LE_MAP (?HelpFunction@Script@@SA_NPBUSCRIPT_PARAMETER@@PBDPAVTESObjectREFR@@2PAV1@PAVScriptLocals@@AANAAI@Z, matched by unique string "----CONSOLE COMMANDS--------------------"; was: Cmd_Help_Execute (src: FNV_DECOMP))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14036efb0: Console "help" command implementation
// static
bool Script::HelpFunction(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, unsigned* auiOffset /* name src: FO4_PDB */) {
    SKD_FN(14036efb0);
    char helpSearchString[512] /* name src: FO4_PDB */;
    char formTypeStr[512];
    unsigned int filter;

    helpSearchString[0] = 0;
    formTypeStr[0] = 0;

    ((bool (*)(char* params, char* data, unsigned* off, long long a4, long long a5, Script* script, long long ctx, ...))Script_ParseParameters)((char*)apParameters, (char*)apCompiledParams, auiOffset, (int)apRefObject, (long long)apContainer, apScript, (long long)apScriptLocals, helpSearchString, &filter, formTypeStr);

    size_t searchLenInit = -1;
    do {
        ++searchLenInit;
    } while (helpSearchString[searchLenInit] != 0);

    if (searchLenInit == 0) {
        ((float (*)(void* a, void* b, ...))ConsoleLog_PrintLine)(g_pConsoleLog, "usage: help <search word> <filter> <form type>");
        ((float (*)(void* a, void* b, ...))ConsoleLog_PrintLine)(g_pConsoleLog, "filters: 0-all 1-functions, 2-settings, 3-globals, 4-forms");
        ((float (*)(void* a, void* b, ...))ConsoleLog_PrintLine)(g_pConsoleLog, "form type is 4 characters and is ignored unless the filter is 0 or 4.");
        return false;
    }

    if (filter <= 1) {
        ((float (*)(void* a, void* b, ...))ConsoleLog_PrintLine)(g_pConsoleLog, "----CONSOLE COMMANDS--------------------");
        const char** cmd = scriptConsole;
        s64 count = 0x1c1;
        do {
            if (!helpSearchString[0] || BSstristr((char*)cmd[3], helpSearchString) || BSstristr((char*)cmd[0], helpSearchString) || BSstristr((char*)cmd[1], helpSearchString)) {
                const char* help = cmd[3];
                if (help) {
                    size_t hlen = -1;
                    do { ++hlen; } while (help[hlen] != 0);
                    if (hlen) {
                        const char* sh = cmd[1];
                        if (sh) {
                            size_t slen = -1;
                            do { ++slen; } while (sh[slen] != 0);
                            if (slen) {
                                ((float (*)(void* a, void* b, ...))ConsoleLog_PrintLine)(g_pConsoleLog, "%s (%s) -> %s", cmd[0], sh, cmd[3]);
                                goto next_cmd;
                            }
                        }
                        ((float (*)(void* a, void* b, ...))ConsoleLog_PrintLine)(g_pConsoleLog, "%s -> %s", cmd[0], help);
                        goto next_cmd;
                    }
                }
                {
                    const char* sh = cmd[1];
                    if (sh) {
                        size_t slen = -1;
                        do { ++slen; } while (sh[slen] != 0);
                        if (slen) {
                            ((float (*)(void* a, void* b, ...))ConsoleLog_PrintLine)(g_pConsoleLog, "%s (%s)", cmd[0], sh);
                            goto next_cmd;
                        }
                    }
                    ((float (*)(void* a, void* b, ...))ConsoleLog_PrintLine)(g_pConsoleLog, "%s", cmd[0]);
                }
            }
        next_cmd:
            cmd += 10;
            --count;
        } while (count);

        ((float (*)(void* a, void* b, ...))ConsoleLog_PrintLine)(g_pConsoleLog, "----SCRIPT FUNCTIONS--------------------");
        const char** fn = scriptFunctions;
        s64 fnCount = 0x2e1;
        do {
            if (helpSearchString[0]) {
                const char* s = fn[3];
                size_t slen = -1;
                do { ++slen; } while (s[slen] != 0);
                size_t qlen = -1;
                do { ++qlen; } while (helpSearchString[qlen] != 0);
                int idx = 0;
                intptr_t pos = 0;
                int maxPos = (int)slen - (int)qlen + 1;
                intptr_t qlen64 = (int)qlen;
                intptr_t maxPos64 = maxPos;
                if (maxPos > 0) {
                    ptrdiff_t diff = s - helpSearchString;
                    while (1) {
                        int matched = 0;
                        intptr_t j = 0;
                        if (qlen64 > 0) {
                            ptrdiff_t off = diff + pos;
                            do {
                                int haystackChar = tolower(helpSearchString[j + off]);
                                int needleChar = tolower(helpSearchString[j]);
                                if (haystackChar != needleChar) break;
                                ++matched;
                                ++j;
                            } while (j < qlen64);
                        }
                        if (matched == (int)qlen) {
                            if (s + idx) goto print_fn;
                            break;
                        }
                        ++idx;
                        ++pos;
                        if (pos >= maxPos64) break;
                    }
                }

                s = fn[0];
                slen = -1;
                do { ++slen; } while (s[slen] != 0);
                qlen = -1;
                do { ++qlen; } while (helpSearchString[qlen] != 0);
                idx = 0;
                pos = 0;
                maxPos = (int)slen - (int)qlen + 1;
                qlen64 = (int)qlen;
                maxPos64 = maxPos;
                if (maxPos > 0) {
                    ptrdiff_t diff = s - helpSearchString;
                    while (1) {
                        int matched = 0;
                        intptr_t j = 0;
                        if (qlen64 > 0) {
                            ptrdiff_t off = diff + pos;
                            do {
                                int haystackChar = tolower(helpSearchString[j + off]);
                                int needleChar = tolower(helpSearchString[j]);
                                if (haystackChar != needleChar) break;
                                ++matched;
                                ++j;
                            } while (j < qlen64);
                        }
                        if (matched == (int)qlen) {
                            if (s + idx) goto print_fn;
                            break;
                        }
                        ++idx;
                        ++pos;
                        if (pos >= maxPos64) break;
                    }
                }

                s = fn[1];
                slen = -1;
                do { ++slen; } while (s[slen] != 0);
                qlen = -1;
                do { ++qlen; } while (helpSearchString[qlen] != 0);
                idx = 0;
                pos = 0;
                maxPos = (int)slen - (int)qlen + 1;
                qlen64 = (int)qlen;
                maxPos64 = maxPos;
                if (maxPos <= 0) goto next_fn;
                {
                    ptrdiff_t diff = s - helpSearchString;
                    while (1) {
                        int matched = 0;
                        intptr_t j = 0;
                        if (qlen64 > 0) {
                            ptrdiff_t off = diff + pos;
                            do {
                                int haystackChar = tolower(helpSearchString[j + off]);
                                int needleChar = tolower(helpSearchString[j]);
                                if (haystackChar != needleChar) break;
                                ++matched;
                                ++j;
                            } while (j < qlen64);
                        }
                        if (matched == (int)qlen) {
                            if (s + idx) goto print_fn;
                            goto next_fn;
                        }
                        ++idx;
                        ++pos;
                        if (pos >= maxPos64) goto next_fn;
                    }
                }
            }
        print_fn: {
            const char* help = fn[3];
            if (help) {
                size_t hlen = -1;
                do { ++hlen; } while (help[hlen] != 0);
                if (hlen) {
                    const char* sh = fn[1];
                    if (sh) {
                        size_t slen = -1;
                        do { ++slen; } while (sh[slen] != 0);
                        if (slen) {
                            ((float (*)(void* a, void* b, ...))ConsoleLog_PrintLine)(g_pConsoleLog, "%s (%s) -> %s", fn[0], sh, fn[3]);
                            goto next_fn;
                        }
                    }
                    ((float (*)(void* a, void* b, ...))ConsoleLog_PrintLine)(g_pConsoleLog, "%s -> %s", fn[0], help);
                    goto next_fn;
                }
            }
            {
                const char* sh = fn[1];
                if (sh) {
                    size_t slen = -1;
                    do { ++slen; } while (sh[slen] != 0);
                    if (slen) {
                        ((float (*)(void* a, void* b, ...))ConsoleLog_PrintLine)(g_pConsoleLog, "%s (%s)", fn[0], sh);
                        goto next_fn;
                    }
                }
                ((float (*)(void* a, void* b, ...))ConsoleLog_PrintLine)(g_pConsoleLog, "%s", fn[0]);
            }
        }
        next_fn:
            fn += 10;
            --fnCount;
        } while (fnCount);
    }

    if (helpSearchString[0]) {
        ((float (*)(void* a, void* b, ...))ConsoleLog_PrintLine)(g_pConsoleLog, "----VIEWER STRINGS NOT AVAILABLE--------");
        if (filter == 0 || filter == 3) {
            ((float (*)(void* a, void* b, ...))ConsoleLog_PrintLine)(g_pConsoleLog, "----GLOBAL VARIABLES--------------------");
            TESDataHandler* dh = g_pTESDataHandler;
            char** it = (dh->formArrays[9].size) ? (char**)dh->formArrays[9].data : nullptr;
            while (1) {
                unsigned int cnt = dh->formArrays[9].size;
                char** end = cnt ? ((char**)dh->formArrays[9].data + cnt) : nullptr;
                if (it == end) break;
                Struct_14036efb0_glob* glob = (Struct_14036efb0_glob*)*it;
                Opaque_14036efb0_id* id = (Opaque_14036efb0_id*)(*(char* (**)(void*))(*(char**)glob + 0x190))(glob);
                if (BSstristr((char*)id, helpSearchString)) {
                    ConsoleLog* con = (ConsoleLog*)g_pConsoleLog;
                    double val = glob->value;
                    Opaque_14036efb0_id2* globalName = (Opaque_14036efb0_id2*)(*(char* (**)(void*))(*(char**)glob + 0x190))(glob);
                    ((float (*)(void* a, void* b, ...))ConsoleLog_PrintLine)(con, "%s = %0.2f", (char*)globalName, val);
                }
                ++it;
            }
        }
        if ((filter & 0xFFFFFFFB) == 0) {
            ((float (*)(void* a, void* b, ...))ConsoleLog_PrintLine)(g_pConsoleLog, "----OTHER FORMS--------------------");
            Struct_14036efb0* map = (Struct_14036efb0*)TESForm_pAllForms;
            Struct_14036efb0_cur* cur = nullptr;
            char* endEntry = nullptr;
            char* entries = (char*)map->buckets;
            char* stopEntry;
            if (entries) {
                endEntry = entries + 0x18ULL * (map->bucketCount);
                bool found = false;
                cur = (Struct_14036efb0_cur*)entries;
                do {
                    if ((char*)cur >= endEntry) break;
                    if (cur->next != nullptr)
                        found = true;
                    else
                        ++cur;
                } while (!found);
                stopEntry = entries + 0x18ULL * (map->bucketCount);
            } else {
                stopEntry = nullptr;
            }

            Struct_14036efb0_form* form = nullptr;
            unsigned int filterType = 0;
            if (formTypeStr[0]) {
                filterType = TESForm_GetFormTypeFromString(formTypeStr);
            }

            FormArray matchedForms;
            for (; (char*)cur != stopEntry;) {
                if (cur) {
                    form = (Struct_14036efb0_form*)cur->form;
                }
                do {
                    ++cur;
                } while ((char*)cur < endEntry && cur->next == nullptr);

                if (form) {
                    unsigned char ftype = form->ftype;
                    if (ftype != 9 && (ftype != 0x3c || (((char*)form)[0x40] & 1) != 0) && (!filterType || filterType == ftype)) {
                        const char* name = ((const char* (*)(void*))(*(TESForm_vtbl**)form)->GetFormEditorID)(form);
                        if (!name || !name[0]) {
                            name = ((TESForm*)form)->GetFullName();
                        }
                        if (name && name[0]) {
                            size_t nlen = -1;
                            do { ++nlen; } while (name[nlen] != 0);
                            size_t qlen = -1;
                            do { ++qlen; } while (helpSearchString[qlen] != 0);
                            int idx = 0;
                            intptr_t pos = 0;
                            int maxPos = (int)nlen - (int)qlen + 1;
                            intptr_t qlen64 = (int)qlen;
                            intptr_t maxPos64 = maxPos;
                            if (maxPos > 0) {
                                ptrdiff_t diff = name - helpSearchString;
                                while (1) {
                                    int matched = 0;
                                    intptr_t j = 0;
                                    if (qlen64 > 0) {
                                        ptrdiff_t off = diff + pos;
                                        do {
                                            int haystackChar = tolower(helpSearchString[j + off]);
                                            int needleChar = tolower(helpSearchString[j]);
                                            if (haystackChar != needleChar) break;
                                            ++matched;
                                            ++j;
                                        } while (j < qlen64);
                                    }
                                    if (matched == (int)qlen) {
                                        if (name + idx) {
                                            AllocFunctorScope af(&matchedForms.data);
                                            unsigned int slot = BSTArrayBase_AddUninitialized(&matchedForms.size, &af.f, matchedForms.cap, 8);
                                            if (slot != 0xFFFFFFFF) {
                                                ((char**)matchedForms.data)[slot] = (char*)form;
                                            }
                                        }
                                        break;
                                    }
                                    ++idx;
                                    ++pos;
                                    if (pos >= maxPos64) break;
                                }
                            }
                        }
                    }
                }
            }

            char dummyCmp;
            if (matchedForms.size > 1) {
                unsigned int last = matchedForms.size - 1;
                if (last) {
                    unsigned int pivot = BSTArray_TESForm_Partition(&matchedForms.data, &dummyCmp, 0, last);
                    if (pivot) {
                        ArrayQuickSortRecursive(&matchedForms.data, &dummyCmp, 0, pivot - 1);
                    }
                    if (pivot < matchedForms.size - 1) {
                        ArrayQuickSortRecursive(&matchedForms.data, &dummyCmp, pivot + 1, last);
                    }
                }
            }

            for (unsigned int i = 0; i < matchedForms.size; ++i) {
                TESForm* f = (TESForm*)(((char**)matchedForms.data)[i]);
                unsigned int formId = f->formID;
                unsigned char ft = f->formType;
                const char* typeName = g_pszNONE[ft * 3];
                ConsoleLog* con = (ConsoleLog*)g_pConsoleLog;
                const char* fullName = f->GetFullName();
                const char* edid = f->GetFormEditorID();
                ((float (*)(void* a, void* b, ...))ConsoleLog_PrintLine)(con, "%s: %s (%08X) '%s'", typeName, edid, formId, fullName);
            }

            char cellPrinted = 0;
            if (!filterType || filterType == 0x3c) {
                FuncStorage fnObj(helpSearchString, &cellPrinted);
                TESDataHandler_RunCellEditorIDLookUp((longlong)g_pTESDataHandler, (longlong)&fnObj.vtbl, helpSearchString[0] != 0);
            }
        }
        ((float (*)(void* a, void* b, ...))ConsoleLog_PrintLine)(g_pConsoleLog, "usage: help <search word> <filter> <form type>");
        ((float (*)(void* a, void* b, ...))ConsoleLog_PrintLine)(g_pConsoleLog, "filters: 0-all 1-functions, 2-settings, 3-globals, 4-forms");
        ((float (*)(void* a, void* b, ...))ConsoleLog_PrintLine)(g_pConsoleLog, "form type is 4 characters and is ignored unless the filter is 0 or 4.");
    }
    return true;
}

// sub_1403709c0  name: Script::ToggleAI  // src: LE_MAP (?ToggleAI@Script@@SA_NPBUSCRIPT_PARAMETER@@PBDPAVTESObjectREFR@@2PAV1@PAVScriptLocals@@AANAAI@Z, matched by unique string "All AI Processing is  %s"; was: Script_ToggleAI (src: FNV_XBOX_PDB))
// sub_1403709c0: AI processing state probe; resolves actor from a3 via RTTI, logs on/off state under TLS debug flag.
// static
char Script::ToggleAI(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */ /* src: GUESS (low) */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */ /* src: GUESS (low) */, double* afReturnValue /* name src: FO4_PDB */ /* src: GUESS (low) */, int* auiOffset /* name src: FO4_PDB */) {
    SKD_FN(1403709c0);
    ScriptParseSlots parsed;
    parsed.slot[0] = 0;
    char result = ((bool (*)(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...))Script_ParseParameters)((char*)apParameters, (char*)apCompiledParams, (unsigned*)auiOffset, apRefObject, (long long)apContainer, apScript, (long long)apScriptLocals, parsed.slot);
    if (!result)
        return result;
    if (!parsed.slot[0]) {
        // no cached actor yet: resolve it from ref by RTTI type
        parsed.slot[0] = (long long)RTDynamicCast_a97da(apRefObject, 0, desc_1420de278, desc_1420df628, 0);
        if (!parsed.slot[0]) {
            sub_14077edb0(ProcessLists_pInstance);
            char* tls_block = ((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (low)
            if (!tls_block[0x600])
                return 1;
            const char* state_text = ProcessLists_pInstance[0x1e4] ? "On" : "Off";  // src: GUESS (medium)
            ((ConsoleLog*)g_pConsoleLog)->PrintLine("All AI Processing is  %s", (void*)state_text);
            return 1;
        }
    }
    unsigned flags = *(unsigned*)((char*)parsed.slot[0] + 0xe8);  // src: GUESS (medium)
    Actor_SetAIEnabled((void*)parsed.slot[0], (flags & 2) == 0);
    Actor_StopMoving(parsed.slot[0], kFloat_1_copy10, nullptr, nullptr);
    char* tls_block2 = ((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (low)
    if (tls_block2[0x600]) {
        ConsoleLog* logger = (ConsoleLog*)g_pConsoleLog;
        unsigned flags2 = *(unsigned*)((char*)parsed.slot[0] + 0xe8);  // src: GUESS (low)
        const char* state_text2 = ((flags2 >> 1) & 1) ? "On" : "Off";  // src: GUESS (medium)
        const char* actor_name = ((char* (*)(char*))TESObjectREFR_GetBaseFullName)((char*)parsed.slot[0]);  // src: GUESS (medium)
        ((void (*)(ConsoleLog* a, void* b, ...))ConsoleLog_PrintLine)(logger, "%s processing is  %s", (void*)actor_name, (void*)state_text2);
    }
    return 1;
}

// sub_140373a10  name: Script::GetActorValueInfoFunction  // src: LE_MAP (?GetActorValueInfoFunction@Script@@SA_NPBUSCRIPT_PARAMETER@@PBDPAVTESObjectREFR@@2PAV1@PAVScriptLocals@@AANAAI@Z, matched by unique string "...Modifiers: Temp: %.2f Perm: %.2f Damage: %.2f"; was: Script_GetActorValueInfoFunction (src: FNV_XBOX_PDB))
// sub_140373a10: Cmd_GetActorValueInfo_Execute
// static
bool Script::GetActorValueInfoFunction(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* resultOut /* src: GUESS (low) */, unsigned int* auiOffset /* name src: FO4_PDB */) {
    SKD_FN(140373a10);
    TESObjectREFR* actor = nullptr;  // src: GUESS (medium) (set from thisObj when type byte is 0x3E)
    int avIndex = 0;  // src: GUESS (high) (ActorValue index parsed from script params)

    if (!((bool (*)(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...))Script_ParseParameters)((char*)apParameters, (char*)apCompiledParams, auiOffset, apRefObject, (long long)apContainer, apScript, (long long)apScriptLocals, &avIndex)) {
        return false;
    }

    if (apRefObject && apRefObject->formType == 0x3E) {
        actor = apRefObject;
    }

    ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[_tls_index];  // src: GUESS (medium) (per-thread debug flag block)
    if ((char)tlsBase->systemOutput != 0 && actor != nullptr) {
        long long idx = avIndex;  // src: GUESS (high) (ActorValue index, widened)
        if ((unsigned int)idx <= 0xA3) {
            void* avOwner = &(*(unsigned char(*)[8])((Struct_140373a10_actor_2*)actor)->actorValueOwner);  // src: GUESS (medium) (actor's ActorValue owner subobject)
            float computedBase = (*(float (**)(void*, unsigned int))(*(long long*)avOwner + 0x18))(avOwner, idx);  // src: GUESS (medium)

            ConsoleLog* log = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (medium) (debug log sink)
            const char* actorName = CallGetName((char*)actor);  // src: GUESS (high) (display name of actor)
            unsigned long long avName = ActorValueList_GetActorValueEditorName((char*)(uintptr_t)(unsigned int)idx);  // src: GUESS (medium) (ActorValue name)
            ((float (*)(void* a, void* b, ...))ConsoleLog_PrintLine)(log, "GetActorValueInfo: %s on %s", avName, actorName);

            log = (ConsoleLog*)g_pConsoleLog;
            double computedBaseD = computedBase;  // src: GUESS (low) (widened for printf)
            float currentVal = (*(float (**)(void*, unsigned int))(*(long long*)avOwner + 0x08))(avOwner, idx);  // src: GUESS (medium)
            ((float (*)(void* a, void* b, ...))ConsoleLog_PrintLine)(log, "...Current Value: %.2f Computed Base: %.2f ", (double)currentVal, computedBaseD);

            void* baseAvOwner = ((Struct_140373a10_objectReference*)actor->data.objectReference)->actorValueOwner;  // src: GUESS (medium) (base actor's ActorValue owner)
            float refBase = (*(float (**)(void*, unsigned int))(*(long long*)baseAvOwner + 0x08))(baseAvOwner, idx);  // src: GUESS (medium)

            float derivedVal = 0.0f;  // src: GUESS (medium) (out-param of sub_1404435b0)
            char hasDerived = ActorValueOwner_GetValueByIndex((long long)avOwner, idx, &derivedVal);  // src: GUESS (medium)

            ((float (*)(void* a, void* b, ...))ConsoleLog_PrintLine)(g_pConsoleLog, "...Base Value components:");

            log = (ConsoleLog*)g_pConsoleLog;
            bool isAuto = CallIsAutoCalc((char*)actor);  // src: GUESS (high) (auto-calculated flag)
            const char* emptyStr = str_Empty_19;  // src: GUESS (medium) (empty string literal)
            const char* autoStr = isAuto ? "(auto-calculated)" : emptyStr;  // src: GUESS (high)
            ((float (*)(void* a, void* b, ...))ConsoleLog_PrintLine)(log, "......Reference Base Value: %.2f %s", (double)refBase, autoStr);

            if (hasDerived) {
                const char* derivedNote = emptyStr;  // src: GUESS (medium)
                if ((char*)actor != TESObjectREFR_pPlayerRefr && !CallIsAutoCalc((char*)actor)) {
                    Struct_140373a10_avInfo* avInfo = (Struct_140373a10_avInfo*)*(char**)(g_ActorValueList_ctor_pTable + idx * 8 + 8);  // src: GUESS (medium) (ActorValue info record)
                    unsigned int flags = avInfo->flags;  // src: GUESS (medium)
                    if ((unsigned char)(flags >> 7) & 1) {
                        derivedNote = "(Ignored)";
                    }
                }
                ((float (*)(void* a, void* b, ...))ConsoleLog_PrintLine)(g_pConsoleLog, "......Derived Value: %.2f %s", (double)derivedVal, derivedNote);
            }

            log = (ConsoleLog*)g_pConsoleLog;
            // modifier order: 2 = damage, 0 = permanent, 1 = temporary
            double dmgMod = Actor_GetActorValueModifier((char*)actor, 2, idx);  // src: GUESS (medium)
            double permMod = Actor_GetActorValueModifier((char*)actor, 0, idx);  // src: GUESS (medium)
            double tempMod = Actor_GetActorValueModifier((char*)actor, 1, idx);  // src: GUESS (medium)
            ((float (*)(void* a, void* b, ...))ConsoleLog_PrintLine)(log, "...Modifiers: Temp: %.2f Perm: %.2f Damage: %.2f", tempMod, permMod, dmgMod);

            if ((char*)actor == TESObjectREFR_pPlayerRefr) {
                log = (ConsoleLog*)g_pConsoleLog;
                ActorValueOwner* playerAvOwner = (ActorValueOwner*)(g_pPlayer + 0xB8);  // src: GUESS (medium) (player's ActorValue owner)
                float levelUpVal = playerAvOwner->GetPermanentActorValue((unsigned int)idx);  // src: GUESS (medium)
                log->PrintLine("...Level-up Value: %.2f", (double)levelUpVal);
            }
        }
    }

    return true;
}

// sub_140374030  name: Script::ShowQuestVarsFunction  // src: LE_MAP (?ShowQuestVarsFunction@Script@@SA_NPBUSCRIPT_PARAMETER@@PBDPAVTESObjectREFR@@2PAV1@PAVScriptLocals@@AANAAI@Z, matched by unique string "--- Papyrus ---------------------------------"; was: Cmd_ShowQuestVars_Execute (src: FNV_DECOMP))
// sub_140374030: prints Papyrus scripts and quest state to the console for a target TESQuest
// static
char Script::ShowQuestVarsFunction(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* unk3 /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */ /* src: GUESS (low) */, unsigned* auiOffset /* name src: FO4_PDB */) {
    SKD_FN(140374030);
    TESQuest* pQuest /* name src: FO4_PDB */ = nullptr;  // name was: quest (GUESS medium) target TESQuest filled by ParseParameters
    if (!((bool (*)(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...))Script_ParseParameters)((char*)apParameters, (char*)data, auiOffset, unk3, (long long)apContainer, apScript, (long long)apScriptLocals, (char**)&pQuest)) {
        return 0;
    }
    if (pQuest) {
        ((float (*)(ConsoleLog* a, void* b, ...))ConsoleLog_PrintLine)((ConsoleLog*)g_pConsoleLog, "--- Papyrus ---------------------------------");

        RefObj* rawVm = (RefObj*)GameVM_pInstance->impl;  // src: GUESS (medium) VM debug interface
        VMPtr vm(rawVm);

        void* policy = (*(void* (**)(RefObj*))((Struct_140374030_vtable*)vm.p->vtable)->unk168)(vm.p);  // src: GUESS (low) handle policy
        unsigned char formType = pQuest->formType;  // src: GUESS (medium) form type byte
        long long handle = (*(long long (**)(void*, unsigned int, void*))(*(char**)policy + 0x20))(policy, formType, pQuest);  // src: GUESS (medium) VM handle for quest

        float interval = 0.0f;  // src: GUESS (medium) update interval out-param
        if (SkyrimVM_GetUpdateInterval(GameVM_pInstance, handle, &interval)) {
            ((ConsoleLog*)g_pConsoleLog)->PrintLine("\tRegistered for update every %.2f seconds", (double)interval);
        }
        if (SkyrimVM_GetUpdateGameTimeInterval(GameVM_pInstance, (void*)handle, &interval)) {
            ((ConsoleLog*)g_pConsoleLog)->PrintLine("\tRegistered for game-time update every %.2f hours", (double)interval);
        }

        PrintPapyrusObjectsToConsole visitor(vm.p);  // src: GUESS (medium) visitor collecting attached scripts
        (*(void (**)(RefObj*, long long, void*))((Struct_140374030_vtable*)vm.p->vtable)->unkD8)(vm.p, handle, &visitor);
        if (!visitor.found) {
            ((float (*)(ConsoleLog* a, void* b, ...))ConsoleLog_PrintLine)((ConsoleLog*)g_pConsoleLog, "No papyrus scripts attached");
        }

        pQuest->OutputAliases();

        unsigned short flags = pQuest->data.flags;  // src: GUESS (medium) quest flags word
        const char* stateStr;  // src: GUESS (high) label chosen from flags
        if (((unsigned char)flags >> 7) & 1) {
            stateStr = "Waiting For Stage";
        } else if (pQuest->promoteTask != nullptr) {
            stateStr = "Waiting For Promotion";
        } else {
            stateStr = (flags & 1) ? "Running" : "Stopped";
        }

        ((float (*)(ConsoleLog* a, void* b, ...))ConsoleLog_PrintLine)((ConsoleLog*)g_pConsoleLog, "--- Quest state -----------------------------");
        const char* enabledStr = (*(unsigned char*)&pQuest->data.flags & 1) ? str_Yes : str_No;  // src: GUESS (high) enabled/disabled label
        ((ConsoleLog*)g_pConsoleLog)->PrintLine("Enabled?\t\t\t%s", enabledStr);
        ((ConsoleLog*)g_pConsoleLog)->PrintLine("State:\t\t\t%s", stateStr);

        ConsoleLog* log = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (medium) console output handle
        unsigned short stage = TESQuest_GetCurrentStage((char*)pQuest);  // src: GUESS (medium) current quest stage
        log->PrintLine("Current stage:\t%d", (unsigned int)stage);
        ((ConsoleLog*)g_pConsoleLog)->PrintLine("Priority:\t\t%d", (unsigned int)(unsigned char)pQuest->data.priority);
    }
    return 1;
}

// sub_1403755d0  name: Script::ToggleCellNode  // src: LE_MAP (?ToggleCellNode@Script@@SA_NPBUSCRIPT_PARAMETER@@PBDPAVTESObjectREFR@@2PAV1@PAVScriptLocals@@AANAAI@Z, matched by unique string "Invalid node index. (0-6)."; was: Cmd_ToggleCellNode_Execute (src: FNV_DECOMP))
// Cell node visibility toggle: parse node index, set/clear mask bit, log result.
// static
char Script::ToggleCellNode(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* unusedArg /* src: GUESS (low) */, int* auiOffset /* name src: FO4_PDB */) {
    SKD_FN(1403755d0);
    unsigned nodeIndex = 0xFFFFFFFFu;  // src: GUESS (high) (sentinel passed to parser as optional output)
    bool parsed = ((bool (*)(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...))Script_ParseParameters)((char*)apParameters, (char*)apCompiledParams, (unsigned*)auiOffset, apRefObject, (long long)apContainer, apScript, (long long)apScriptLocals, &nodeIndex);  // src: GUESS (low)
    if (parsed) {
        if (nodeIndex == 0xFFFFFFFFu)
            return 1;
        const char* nodeName;  // src: GUESS (high) (string literals per case)
        switch (nodeIndex) {
        case 0u: nodeName = "Actor"; break;
        case 1u: nodeName = "Marker"; break;
        case 2u: nodeName = "Land"; break;
        case 3u: nodeName = "Static"; break;
        case 4u: nodeName = "Dynamic"; break;
        case 5u: nodeName = "MultiBound"; break;
        case 6u: nodeName = "Water"; break;
        default:
            ConsoleLog_PrintLine(g_pConsoleLog, "Invalid node index. (0-6).");
            return 1;
        }
        int maskBit = TESObjectCELL_iNodeCullFlags & (1 << nodeIndex);  // src: GUESS (medium) (bit of node index in global mask)
        ((TES*)g_tes)->ShowCellNode(nodeIndex, maskBit != 0, 0);
        if (nodeIndex == 6)
            TESWaterSystem_pInstance->DisplayWater(maskBit != 0, 0, 0);  // water node also updates the second object
        const char* stateText = "CULLED";  // src: GUESS (high) (paired with the DISPLAYED log string)
        if (maskBit)
            stateText = "DISPLAYED";
        ConsoleLog_PrintLine(g_pConsoleLog, "Cell %s nodes now %s.", nodeName, stateText);
        return 1;
    }
    return parsed;  // src: GUESS (low)
}

// sub_140375760  name: Script::ToggleTrees  // src: LE_MAP (?ToggleTrees@Script@@SA_NPBUSCRIPT_PARAMETER@@PBDPAVTESObjectREFR@@2PAV1@PAVScriptLocals@@AANAAI@Z, matched by unique string "All trees are now %s."; was: Cmd_ToggleTrees_Execute (src: FNV_DECOMP))
// sub_140375760: toggle tree culling flag and log "All trees are now %s." status; returns true.
// static
char Script::ToggleTrees(SCRIPT_PARAMETER*) {
    SKD_FN(140375760);
    char* treeState = BSTSingletonSDMBase_QInstancePtr_pinstanceS;  // src: GUESS (medium) global holding the cull flag at +1
    BSTreeManager_SetTreesEnabled(treeState, treeState[1] == 0);
    treeState = BSTSingletonSDMBase_QInstancePtr_pinstanceS;
    const char* statusText = treeState[1] ? "NOT CULLED" : "CULLED";  // src: GUESS (high)
    ((void (*)(void* console /* src: GUESS (low) */, void* fmt /* src: GUESS (high) */, ...))ConsoleLog_PrintLine)(g_pConsoleLog, "All trees are now %s.", (void*)statusText);
    return 1;
}

// sub_140377610  name: Script::StartAllQuests  // src: LE_MAP (?StartAllQuests@Script@@SA_NPBUSCRIPT_PARAMETER@@PBDPAVTESObjectREFR@@2PAV1@PAVScriptLocals@@AANAAI@Z, matched by unique string "All Quests Enabled."; was: Script_StartAllQuests (src: FNV_XBOX_PDB))
// sub_140377610: walk the manager's 0x748 pointer array (count at 0x758) via sub_140382a30; if TLS flag +0x600 set, log "All Quests Enabled."; return 1
// static
char Script::StartAllQuests(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* unusedArg2 /* src: GUESS (low) */, TESObjectREFR* unusedArg3 /* src: GUESS (low) */, TESObjectREFR* unusedArg4 /* src: GUESS (low) */, Script* unusedArg5 /* src: GUESS (low) */, ScriptLocals* unusedArg6 /* src: GUESS (low) */, double* logValue /* src: GUESS (low) */) {
    SKD_FN(140377610);
    TESDataHandler* manager = g_pTESDataHandler;  // src: GUESS (medium)
    unsigned int count = manager->formArrays[77].size;  // src: GUESS (medium)
    void** cur = count ? (void**)manager->formArrays[77].data : 0;  // src: GUESS (medium)
    for (;;) {
        void** end = count ? ((void**)manager->formArrays[77].data) + count : 0;  // src: GUESS (medium)
        if (cur == end)
            break;
        if ((unsigned int)StartQuestsFunctor(*cur) == 1) {
            count = manager->formArrays[77].size;
            ++cur;
        } else {
            count = manager->formArrays[77].size;
            if (count)
                cur = ((void**)manager->formArrays[77].data) + count;
            else
                cur = 0;
        }
    }
    // TLS slot holds the per-thread flags block; bit at +0x600 gates the log line
    if (*(char*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x600))
        ConsoleLog_PrintLine(g_pConsoleLog, "All Quests Enabled.", *logValue);
    return 1;
}
