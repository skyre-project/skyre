// TESNPC: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESNPC.h
// Part 6: methods whose helper headers / declarations cannot share a translation unit with TESNPC.cpp.
#include "types/TESActorBaseData.h"
#include "types/MemoryManager.h"
#include "types/TESRace.h"
#include "types/TESObject.h"
#include "types/TESActorBase.h"
#include "types/_enums.h"
#include "types/TESForm.h"
#include "types/TESNPC.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include <new>
#include "global_names.h"  // global names
#include "types/BGSAssociationType.h"
#include "types/IProcedureTreeExecState.h"

namespace {
// Struct_1403c1e30_this: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1403c1e30_this {
    unsigned char _pad_0[0x4];
    int formId;                          // 04  src: GUESS (medium)
    unsigned char _pad_8[0x18];         // 08
};
}
namespace {
// Struct_1403c1e30_unk30: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403c1e30_unk30 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x20];          // 20  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x8];           // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1403c1e30_unk30) == 0x48, "Struct_1403c1e30_unk30 layout");
}
namespace {
// Struct_1403c1e30_DAT_1431e0458: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403c1e30_DAT_1431e0458 {
    unsigned char _pad_0[0x158];
    void* race;                       // 158  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403c1e30_DAT_1431e0458) == 0x160, "Struct_1403c1e30_DAT_1431e0458 layout");
}
namespace {
// Struct_1403c1e30_defaultNPC: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403c1e30_defaultNPC {
    unsigned char _pad_0[0x1C0];
    void* npcClassForm;                       // 1C0  src: GUESS (low)
};
static_assert(sizeof(Struct_1403c1e30_defaultNPC) == 0x1C8, "Struct_1403c1e30_defaultNPC layout");
}
namespace {
// Struct_1403c1e30_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403c1e30_self {
    unsigned char _pad_0[0x1E];
    unsigned short unk1E;               // 1E
    unsigned char _pad_20[0x152];
    unsigned char unk172[0x10];         // 172  src: SHAPE (embedded object: address only)
    unsigned short unk182;              // 182
    unsigned char _pad_184[0x6];
    unsigned short unk18A;              // 18A
    unsigned char _pad_18C[0x40];
    unsigned int unk1CC;                // 1CC
    unsigned char _pad_1D0[0x41];
    unsigned char unk211;               // 211
    unsigned char _pad_212[0x3];
    unsigned char unk215;               // 215
    unsigned char _pad_216[0x2];
};
static_assert(sizeof(Struct_1403c1e30_self) == 0x218, "Struct_1403c1e30_self layout");
}
namespace {
// Struct_1403c1e30_newFormPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403c1e30_newFormPtr {
    unsigned char _pad_0[0x90];
    void* attackDataMap;                        // 90  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403c1e30_newFormPtr) == 0x98, "Struct_1403c1e30_newFormPtr layout");
}
namespace {
// Struct_1403c1e30_prevFormPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403c1e30_prevFormPtr {
    unsigned char _pad_0[0x90];
    void* attackDataMap;                        // 90  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403c1e30_prevFormPtr) == 0x98, "Struct_1403c1e30_prevFormPtr layout");
}
struct MemoryManager;
// Opaque_1403c1e30_oldArr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403c1e30_oldArr;
namespace {
// Struct_1403c1e30_currentRaceNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403c1e30_currentRaceNode {
    unsigned char _pad_0[0x90];
    void* attackDataMap;                        // 90  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403c1e30_currentRaceNode) == 0x98, "Struct_1403c1e30_currentRaceNode layout");
}
namespace {
// Struct_1403c1e30_templateNPC: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403c1e30_templateNPC {
    void* unk00;                        // 00
    unsigned char _pad_8[0x28];
    Struct_1403c1e30_unk30* actorBaseData;                        // 30  src: GUESS (medium)
    unsigned int actorBaseFlags;                 // 38  src: GUESS (medium)
    unsigned short unk3C;               // 3C
    unsigned short unk3E;               // 3E
    unsigned short level;               // 40  src: GUESS (medium)
    unsigned short unk42;               // 42
    unsigned short unk44;               // 44
    unsigned short unk46;               // 46
    unsigned char _pad_48[0x4];
    unsigned short unk4C;               // 4C
    unsigned short unk4E;               // 4E
    unsigned long long unk50;           // 50
    unsigned char _pad_58[0x30];
    unsigned char container[0x18];          // 88  src: GUESS (medium)
    unsigned char spellList[0x10];          // A0  src: GUESS (medium)
    unsigned char aiForm[0x28];          // B0  src: GUESS (medium)
    unsigned char fullName[0x18];          // D8  src: GUESS (medium)
    unsigned char destructible[0x18];          // F0  src: GUESS (medium)
    unsigned long long unk108;          // 108
    unsigned char keywordForm[0x18];         // 110  src: GUESS (medium)
    unsigned char attackDataForm[0x8];          // 128  src: GUESS (medium)
    void* attackDataMap;                       // 130  src: GUESS (medium)
    unsigned char perkRankArray[0x20];         // 138  src: GUESS (medium)
    void* attackRace;                       // 158  src: GUESS (medium)
    unsigned char packCollection[0x30];         // 160  src: GUESS (medium)
    unsigned char overridePackLists[0x10];         // 190  src: GUESS (medium)
    unsigned short observeCorpseOverRidePackList;              // 1A0  src: GUESS (medium)
    unsigned char unk1A2[0x10];         // 1A2
    unsigned short unk1B2;              // 1B2
    unsigned char _pad_1B4[0x6];
    unsigned short unk1BA;              // 1BA
    unsigned char _pad_1BC[0x4];
    unsigned long long npcClass;          // 1C0  src: GUESS (medium)
    unsigned char _pad_1C8[0x8];
    unsigned long long unk1D0;          // 1D0
    unsigned char _pad_1D8[0x20];
    unsigned int headRelatedData;                // 1F8  src: GUESS (medium)
    unsigned int unk1FC;                // 1FC
    void* sndArray;                       // 200  src: GUESS (low)
    unsigned char unk208[0x8];          // 208
    unsigned long long fileOffset;          // 210  src: GUESS (medium)
    unsigned long long race;          // 218  src: GUESS (medium)
    unsigned long long faceNPC;          // 220  src: GUESS (medium)
    unsigned long long height;          // 228  src: GUESS (medium)
    unsigned long long unk230;          // 230
    unsigned char _pad_238[0x9];
    unsigned char unk241;               // 241
    unsigned char _pad_242[0x3];
    unsigned char unk245;               // 245
    unsigned char _pad_246[0x2];
};
static_assert(sizeof(Struct_1403c1e30_templateNPC) == 0x248, "Struct_1403c1e30_templateNPC layout");
}
namespace {
struct Table {};
struct ArrSlot {};
struct NPC;
}
extern "C" {
extern char* DAT_14219ded8;
extern char DAT_14219f250[];
extern char DAT_14219fe00[];
extern int DAT_1421a0590;
extern char* DAT_1431e0458;
extern MemoryManager DAT_14369a810;
extern int DAT_14369ac98;
extern "C" __declspec(thread) int _Init_thread_epoch;

Table* ScriptEventSourceHolder_ctor(Table* self);
void* TESDataHandler_GetFormOfTypeAtIndex(char* a1, unsigned char a2, unsigned int a3);
__int64 BGSAttackDataForm_CopyComponent(char* self, void* form);
void BGSAttackDataForm_SetAttackDataMap(char* a1, void* a2);
void BGSDestructibleObjectForm_CopyComponent(char* a1, void* a2);
unsigned long long BGSKeywordForm_CopyComponent(char* a1, char* a2);
void** BGSOverridePackCollection_CopyComponent(void** a1, void* a2);
__int64 BGSPerkRankArray_CopyComponent(char* a1, char* a2);
unsigned short sub_1401dca70(char* a);
unsigned short sub_1401dca80(char* a, char* b);
bool TESActorBaseData_GetTemplateUseFlag(char* a, unsigned int b);
unsigned long long TESActorBaseData_QBaseTemplateForm(char* a);
void TESActorBaseData_SetBaseTemplateForm(char* a, unsigned long long b);
void sub_1401dcb50(char* a, unsigned short b);
unsigned char sub_1401dcb80(char* a);
unsigned long long TESActorBaseData_ResolveTemplateChain(char* a, unsigned short* b);
void sub_1401dd2a0(char* a, char* b);
void TESActorBaseData_SetFlagBit(char* self, unsigned int p2, char p3, char p4);
void TESActorBaseData_SetLevel(char* a, char* b);
void sub_1401dd450(char* a, char* b);
void sub_1401dd470(char* a, char* b);
void sub_1401dd490(char* a, char* b);
void sub_1401dd4b0(char* a, char* b);
void sub_1401dd4d0(char* a, char* b);
void sub_1401dd4f0(char* a, char* b);
void sub_1401dd960(char* a, char* b);
void sub_1401dd980(char* a, unsigned long long b);
void TESActorBaseData_CopyFactions(char* a1, char* a2);
void TESAIForm_CopyAIData(char* a1, char* a2);
void sub_1401de940(char* a, char* b);
char TESContainer_CopyComponent(char* a1, char* a2);
void TESForm_SetTemporary(char* self);
void* TESFullName_CopyComponent(void* a1, void* a2);
void TESSpellList_CopyComponent(char* a1, char* a2);
void TESBoundObject_CopyBoundData(char* a1, char* a2);
long long CreatureSounds_dtor(long long a1);
void* CreatureSounds_Copy(char* a1, ArrSlot** a2);
NPC* TESNPC_ctor(NPC* self);
void TESNPC_CopyHeadData(char* a1, char* a2);
void TESNPC_AutoCalcSkillsAttributes(char* a1);
struct MemoryManager;
void BSTEventSource_Event_SendEvent_ccba0(char* a1, void* a2);
void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);
char** BSFixedString_assign_b11e0(char** self, char** other);
void operator_delete_sized(void* p, unsigned long long size);
int crt_atexit(void (*func)(void));
void crt_Init_thread_footer(int* guard);
void crt_Init_thread_header(int* guard);
void AtExit_EventSourceHolder();
}
namespace {
struct NPC {
    char pad[0x268];
    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void* p) noexcept {
        operator_delete_sized(p, 0x268);
    }
    __forceinline NPC() {
        TESNPC_ctor(this);
    }
};
}
extern "C" {
extern char vtbl_1417e1430[];   // BaseFormComponent-derived (TESFullName base)
extern char vtbl_14185e6d0[];   // ActorValueOwner
extern char vtbl_14185e720[], vtbl_14185e9e0[], vtbl_14185ea30[], vtbl_14185ea58[],
            vtbl_14185ea80[], vtbl_14185eaa8[], vtbl_14185eae0[], vtbl_14185eb30[],
            vtbl_14185eb58[], vtbl_14185eb80[], vtbl_14185ebb8[], vtbl_14185ebe0[];  // TESActorBase
extern char vtbl_14185ec08[];   // BSTEventSink<MenuOpenCloseEvent>
extern char vtbl_14185ec20[], vtbl_14185eee0[], vtbl_14185ef30[], vtbl_14185ef58[],
            vtbl_14185ef80[], vtbl_14185efa8[], vtbl_14185efe0[], vtbl_14185f030[],
            vtbl_14185f058[], vtbl_14185f080[], vtbl_14185f0b8[], vtbl_14185f0e0[],
            vtbl_14185f108[], vtbl_14185f130[], vtbl_14185f158[];                    // TESNPC
extern char DAT_14209c9d0[];
void TESBoundAnimObject_ctor(void*); void TESBoundObject_dtor_79110(void*);
void TESActorBaseData_ctor(void*); void TESActorBaseData_dtor_dc550(void*);
void TESContainer_ctor(void*); void TESContainer_dtor_e0000(void*);
void TESSpellList_ctor(void*); void TESSpellList_dtor_f0a90(void*);
void TESAIForm_ctor(void*); void TESAIForm_dtor_de7b0(void*);
void BaseFormComponent_dtor_46400(void*); void TESFullName_ctor_4c680(void*);
void BGSLocalizedString_ctor(void*); void BSFixedString_Release_Thunk_4c670(void*);
void ActorValueOwner_dtor_cb640(void*);
void BGSDestructibleObjectForm_ctor(void*); void BGSDestructibleObjectForm_dtor_d26f0(void*);
void BGSSkinForm_ctor(void*); void BaseFormComponent_dtor_cb650(void*);
void BGSKeywordForm_ctor(void*); void BGSKeywordForm_dtor_d8600(void*);
void BGSAttackDataForm_ctor(void*); void BGSAttackDataForm_dtor_d1a10(void*);
void BGSPerkRankArray_ctor(void*); void TESActorBase_dtor_cb6e0(void*);
void TESRaceForm_ctor(void*); void BaseFormComponent_dtor_7d3e0(void*);
void BGSOverridePackCollection_ctor(void*); void BaseFormComponent_dtor_daab0(void*);
void sub_1403cb390(void*);
void TESNPC_InitializeData(void*);
extern "C" void TESAIForm_SetAggression(void*, char*, char*);  // 1401de970
void TESAIForm_SetConfidence(void*, unsigned char, int);
void sub_1401deb30(void*, unsigned char, int);
}
namespace {
#define COMPONENT(N, SZ, CT, DT) \
    struct N { char raw[SZ]; __forceinline N() { CT(this); } __forceinline ~N() { DT(this); } };
COMPONENT(BoundAnim, 0x30, TESBoundAnimObject_ctor, TESBoundObject_dtor_79110)   // +0x000
COMPONENT(C30,  0x58, TESActorBaseData_ctor, TESActorBaseData_dtor_dc550)        // +0x030
COMPONENT(C88,  0x18, TESContainer_ctor, TESContainer_dtor_e0000)        // +0x088
COMPONENT(CA0,  0x10, TESSpellList_ctor, TESSpellList_dtor_f0a90)        // +0x0a0
COMPONENT(CB0,  0x28, TESAIForm_ctor, TESAIForm_dtor_de7b0)        // +0x0b0 TESActorBaseData
COMPONENT(CF0,  0x10, BGSDestructibleObjectForm_ctor, BGSDestructibleObjectForm_dtor_d26f0)        // +0x0f0
COMPONENT(C100, 0x10, BGSSkinForm_ctor, BaseFormComponent_dtor_cb650)        // +0x100
COMPONENT(C110, 0x18, BGSKeywordForm_ctor, BGSKeywordForm_dtor_d8600)        // +0x110
COMPONENT(C128, 0x10, BGSAttackDataForm_ctor, BGSAttackDataForm_dtor_d1a10)        // +0x128
COMPONENT(C138, 0x18, BGSPerkRankArray_ctor, TESActorBase_dtor_cb6e0)        // +0x138
COMPONENT(C150, 0x10, TESRaceForm_ctor, BaseFormComponent_dtor_7d3e0)        // +0x150
COMPONENT(C160, 0x28, BGSOverridePackCollection_ctor, BaseFormComponent_dtor_daab0)        // +0x160
struct FixedStr { void* s; __forceinline FixedStr() { BGSLocalizedString_ctor(this); } __forceinline ~FixedStr() { BSFixedString_Release_Thunk_4c670(this); } };
struct FormComponent { void* vtbl; __forceinline FormComponent() { vtbl = vtbl_1417e1430; } __forceinline ~FormComponent() { BaseFormComponent_dtor_46400(this); } };
struct FullName : FormComponent { FixedStr name; __forceinline FullName() {} __forceinline ~FullName() { TESFullName_ctor_4c680(this); } };
struct AVOwner { void* vtbl; __forceinline AVOwner() { vtbl = vtbl_14185e6d0; } __forceinline ~AVOwner() { ActorValueOwner_dtor_cb640(this); } };
struct MenuSink { void* vtbl; __forceinline MenuSink() { vtbl = vtbl_14185ec08; } __forceinline ~MenuSink() { sub_1403cb390(this); } };

#define V(o) (*(void**)((char*)this + (o)))
struct ActorBase : BoundAnim, C30, C88, CA0, CB0, FullName, AVOwner, CF0, C100, C110, C128, C138 {
    __forceinline ActorBase() {
        V(0x000) = vtbl_14185e720; V(0x030) = vtbl_14185e9e0; V(0x088) = vtbl_14185ea30;
        V(0x0a0) = vtbl_14185ea58; V(0x0b0) = vtbl_14185ea80; V(0x0d8) = vtbl_14185eaa8;
        V(0x0e8) = vtbl_14185eae0; V(0x0f0) = vtbl_14185eb30; V(0x100) = vtbl_14185eb58;
        V(0x110) = vtbl_14185eb80; V(0x128) = vtbl_14185ebb8; V(0x138) = vtbl_14185ebe0;
    }
};
struct NpcVtbls {
    char b;
    __forceinline NpcVtbls();
};
struct NPC_1403bb820 : ActorBase, C150, C160, MenuSink {
    NpcVtbls vt;                                  // +0x190 (sets the TESNPC vtables first)
    char     pad191[0x1c8 - 0x191];
    void*    q1c8;
    char     pad1d0[0x1e0 - 0x1d0];
    unsigned u1e0;
    char     pad1e4[0x208 - 0x1e4];
    FixedStr shortName;
    void*    q210;
    char     pad218[0x238 - 0x218];
    void*    q238;
    unsigned char b240, b241, b242, b243, b244;
    char     pad245[0x250 - 0x245];
    void*    q250;
    void*    q258;
    __forceinline NPC_1403bb820() : q1c8(0) {
        q210 = 0;
        q238 = 0;
        b240 = 0;
        b242 = 0;
        b244 = 0;
        q258 = g_TESNPC_data_2;
        *(&((TESNPC*)this)->formType) = 0x2b;
        TESNPC_InitializeData(this);
        CB0* actorBaseData = this;  // src: GUESS (medium) (TESActorBaseData subobject at +0xb0)
        TESAIForm_SetAggression(actorBaseData, 0, 0);
        TESAIForm_SetConfidence(actorBaseData, 2, 0);
        sub_1401deb30(actorBaseData, 0x32, 0);
        u1e0 = 0;
        q250 = 0;
    }
};
__forceinline NpcVtbls::NpcVtbls() {
    char* t = (char*)this - 0x190;
    *(void**)t = vtbl_14185ec20; *(void**)&static_cast<TESActorBaseData&>(*(TESNPC*)t) = vtbl_14185eee0; *(void**)&static_cast<TESContainer&>(*(TESNPC*)t) = vtbl_14185ef30;
    *(void**)&static_cast<TESSpellList&>(*(TESNPC*)t) = vtbl_14185ef58; *(void**)&static_cast<TESAIForm&>(*(TESNPC*)t) = vtbl_14185ef80; *(void**)&static_cast<TESFullName&>(*(TESNPC*)t) = vtbl_14185efa8;
    *(void**)&static_cast<ActorValueOwner&>(*(TESNPC*)t) = vtbl_14185efe0; *(void**)&static_cast<BGSDestructibleObjectForm&>(*(TESNPC*)t) = vtbl_14185f030; *(void**)&static_cast<BGSSkinForm&>(*(TESNPC*)t) = vtbl_14185f058;
    *(void**)&static_cast<BGSKeywordForm&>(*(TESNPC*)t) = vtbl_14185f080; *(void**)&static_cast<BGSAttackDataForm&>(*(TESNPC*)t) = vtbl_14185f0b8; *(void**)&static_cast<BGSPerkRankArray&>(*(TESNPC*)t) = vtbl_14185f0e0;
    *(void**)&static_cast<TESRaceForm&>(*(TESNPC*)t) = vtbl_14185f108; *(void**)&static_cast<BGSOverridePackCollection&>(*(TESNPC*)t) = vtbl_14185f130; *(void**)&static_cast<BSTEventSink&>(*(TESNPC*)t) = vtbl_14185f158;
}
#undef V
}
static_assert(sizeof(ActorBase) == 0x150, "ActorBase size");
static_assert(__builtin_offsetof(NPC_1403bb820, vt) == 0x190, "vt");
static_assert(__builtin_offsetof(NPC_1403bb820, shortName) == 0x208, "shortName");
static_assert(__builtin_offsetof(NPC_1403bb820, q258) == 0x258, "q258");
inline void* operator new(size_t, NPC_1403bb820* p) { return p; }
namespace {
struct Entry {
    char pad[0x30];
    void* target;
};

struct ArrayHolder {
    Entry** data;
    uint64_t unk08;
    uint32_t size;
};
}
extern "C" void BGSDefaultObjectManager_GetDefaultObject();  // 140154440

// sub_1403c1e30  name: TESNPC::CopyFromTemplateForms  // src: COMMONLIB (vtable slot 0x4: void CopyFromTemplateForms(TESActorBase** a_templateForms) override)
// sub_1403c1e30: TESNPC::CopyFromTemplateData (initializes actor base sub-blocks from template or default NPC)
unsigned short TESNPC::CopyFromTemplateForms(TESForm* templateForm /* src: GUESS (medium) */) {
    SKD_FN(1403c1e30);
    unsigned long long baseFlags = TESActorBaseData_QBaseTemplateForm((char*)this);  // src: GUESS (low)
    if (!baseFlags && !templateForm)
        return baseFlags;

    int formKey = ((Struct_1403c1e30_this*)this)[-1].formId;  // src: GUESS (low)
    if (BookMenu_InitBook_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&BookMenu_InitBook_guard);
        if (BookMenu_InitBook_guard == -1) {
            ScriptEventSourceHolder_ctor((Table*)g_ScriptEventSourceHolder);
            crt_atexit(AtExit_EventSourceHolder);
            crt_Init_thread_footer(&BookMenu_InitBook_guard);
        }
    }

    int key = formKey;
    BSTEventSource_Event_SendEvent_ccba0(g_TESNPC_CopyFromTemplateForms_data, &key);

    Struct_1403c1e30_templateNPC* templateNPC = nullptr;  // src: GUESS (medium)
    if (!sub_1401dcb80((char*)this))
        templateNPC = (Struct_1403c1e30_templateNPC*)TESActorBaseData_QBaseTemplateForm((char*)this);
    if (templateForm && templateForm->formType == FormType::kNPC)
        templateNPC = (Struct_1403c1e30_templateNPC*)templateForm;

    if (templateNPC) {
        if (TESActorBaseData_QBaseTemplateForm((char*)&templateNPC->actorBaseData) && !(unsigned char)sub_1401dca70((char*)&templateNPC->actorBaseData)) {
            ((TESActorBaseData*)&templateNPC->actorBaseData)->CopyFromTemplateForms(nullptr);
        }
    } else {
        templateNPC = (Struct_1403c1e30_templateNPC*)TESNPC_pDefaultNPC;
        if (!templateNPC) {
            NPC* newNPC = new NPC();  // src: GUESS (medium)
            TESNPC_pDefaultNPC = (char*)newNPC;
            TESForm_SetTemporary((char*)newNPC);
            ((Struct_1403c1e30_DAT_1431e0458*)TESNPC_pDefaultNPC)->race = TESDataHandler_GetFormOfTypeAtIndex(g_pTESDataHandler, 0x0e, 0);
            TESRace* npcClassForm = (TESRace*)TESDataHandler_GetFormOfTypeAtIndex(g_pTESDataHandler, 0x0a, 0);  // src: GUESS (medium)
            Struct_1403c1e30_defaultNPC* defaultNPC = (Struct_1403c1e30_defaultNPC*)TESNPC_pDefaultNPC;  // src: GUESS (medium)
            defaultNPC->npcClassForm = npcClassForm;
            ((TESForm*)defaultNPC)->AddChange(0x400);
            templateNPC = (Struct_1403c1e30_templateNPC*)TESNPC_pDefaultNPC;
        }
    }

    unsigned short raceFlagsA = 0;  // src: GUESS (low)
    if ((*(unsigned int*)&this->sourceFiles.array & 0x20) != 0 && TESActorBaseData_ResolveTemplateChain((char*)this - 0x30, &raceFlagsA))
        TESActorBaseData_SetFlagBit((char*)this, 0x20, 0, 1);

    if (TESActorBaseData_GetTemplateUseFlag((char*)this, 8)) {
        TESContainer_CopyComponent((char*)&this->voiceType, templateNPC ? ((char*)&templateNPC->container) : nullptr);
        *(uint64_t*)&this->originalRace = templateNPC->race;
        *(uint64_t*)&this->faceNPC = templateNPC->faceNPC;
        ((Struct_1403c1e30_self*)this)->unk211 = templateNPC->unk241;
    }

    if (TESActorBaseData_GetTemplateUseFlag((char*)this, 7)) {
        TESFullName_CopyComponent(&this->actorEffects, templateNPC ? ((char*)&templateNPC->fullName) : nullptr);
        BSFixedString_assign_b11e0((char**)&this->combatStyle, (char**)&templateNPC->unk208);
        unsigned int flags = *(unsigned int*)&this->sourceFiles.array ^ ((*(unsigned int*)&this->sourceFiles.array ^ templateNPC->actorBaseFlags) & 0x10a84a);
        sub_1401dd2a0((char*)this, (char*)(uintptr_t)flags);
    }

    TESNPC* npc = (TESNPC*)((char*)this - 0x30);  // src: GUESS (medium)
    if (TESActorBaseData_GetTemplateUseFlag((char*)this, 0)) {
        *(uint64_t*)&this->boundData.boundMin.x = templateNPC->unk50;
        unsigned long long animValue = (unsigned long long)((TESActorBaseData*)&templateNPC->actorBaseData)->GetVoiceType();  // src: GUESS (low)
        sub_1401dd980((char*)this, animValue);
        TESActorBaseData_SetFlagBit((char*)this, 1, *(char*)&templateNPC->actorBaseFlags & 1, 1);
        TESActorBaseData_SetFlagBit((char*)this, 0x80000, (templateNPC->actorBaseFlags >> 19) & 1, 1);

        Struct_1403c1e30_prevFormPtr* prevFormPtr = (Struct_1403c1e30_prevFormPtr*)*(char**)&static_cast<BGSAttackDataForm&>(*this);  // src: GUESS (low)
        Struct_1403c1e30_newFormPtr* newFormPtr = (Struct_1403c1e30_newFormPtr*)templateNPC->attackRace;  // src: GUESS (low)
        *(char**)&static_cast<BGSAttackDataForm&>(*this) = (char*)newFormPtr;
        if ((char*)prevFormPtr != (char*)newFormPtr && prevFormPtr && prevFormPtr->attackDataMap == *(void**)&static_cast<BGSSkinForm&>(*this))
            BGSAttackDataForm_SetAttackDataMap((char*)&this->data, newFormPtr->attackDataMap);

        *(uint32_t*)&this->headRelatedData = templateNPC->headRelatedData;
        ((Struct_1403c1e30_self*)this)->unk1CC = templateNPC->unk1FC;
        *(uint64_t*)&static_cast<TESFullName&>(*this) = templateNPC->unk108;
        *(uint64_t*)&this->fileOffset = templateNPC->fileOffset;
        ((Struct_1403c1e30_self*)this)->unk18A = templateNPC->unk1BA;
        sub_1401dd490((char*)this, (char*)(uintptr_t)this->inGameFormFlags);
        BGSDestructibleObjectForm_CopyComponent((char*)&this->aiData.aggroRadius[2], &templateNPC->destructible);

        ArrSlot** sndArray;  // src: GUESS (low)
        if (((templateNPC->actorBaseFlags >> 8) & 1) != 0) {
            if (templateNPC->sndArray) {
                char* headData = npc->GetOrCreateFaceGenData();  // src: GUESS (low)
                if (((templateNPC->actorBaseFlags >> 8) & 1) != 0)
                    CreatureSounds_Copy(headData, (ArrSlot**)templateNPC->sndArray);
                else
                    CreatureSounds_Copy(headData, nullptr);
                goto LABEL_49;
            }
            sndArray = nullptr;
        } else {
            sndArray = (ArrSlot**)templateNPC->sndArray;
        }

        if (((*(unsigned int*)&this->sourceFiles.array >> 8) & 1) != 0) {
            if (!sndArray)
                goto LABEL_49;
            Opaque_1403c1e30_oldArr* oldArr = (Opaque_1403c1e30_oldArr*)this->giftFilter;  // src: GUESS (low)
            if (oldArr) {
                CreatureSounds_dtor((long long)oldArr);
                operator_delete_sized(oldArr, 0x40);
            }
            TESActorBaseData_SetFlagBit((char*)this, 0x100, 0, 1);
        }
        *(ArrSlot***)&this->giftFilter = sndArray;

LABEL_49:
        ((Struct_1403c1e30_self*)this)->unk215 = templateNPC->unk245;
        TESBoundObject_CopyBoundData((char*)npc, (char*)templateNPC);
        TESNPC_CopyHeadData((char*)npc, (char*)templateNPC);
    }

    if (!this->giftFilter) {
        ArrSlot** sndArray2;  // src: GUESS (low)
        if (((templateNPC->actorBaseFlags >> 8) & 1) != 0) {
            if (templateNPC->sndArray) {
                char* headData2 = npc->GetOrCreateFaceGenData();  // src: GUESS (low)
                if (((templateNPC->actorBaseFlags >> 8) & 1) != 0)
                    CreatureSounds_Copy(headData2, (ArrSlot**)templateNPC->sndArray);
                else
                    CreatureSounds_Copy(headData2, nullptr);
                goto LABEL_63;
            }
            sndArray2 = nullptr;
        } else {
            sndArray2 = (ArrSlot**)templateNPC->sndArray;
        }

        if (((*(unsigned int*)&this->sourceFiles.array >> 8) & 1) != 0) {
            if (!sndArray2)
                goto LABEL_63;
            TESActorBaseData_SetFlagBit((char*)this, 0x100, 0, 1);
        }
        *(ArrSlot***)&this->giftFilter = sndArray2;
    }

LABEL_63:
    if (TESActorBaseData_GetTemplateUseFlag((char*)this, 0x0c)) {
        BGSKeywordForm_CopyComponent((char*)&this->fullName, templateNPC ? ((char*)&templateNPC->keywordForm) : nullptr);
    }

    if (TESActorBaseData_GetTemplateUseFlag((char*)this, 1)) {
        *(uint64_t*)&npc->npcClass = templateNPC->npcClass;
        npc->AddChange(0x400);
        TESActorBaseData_SetLevel((char*)this, (char*)(uintptr_t)templateNPC->level);
        TESActorBaseData_SetFlagBit((char*)this, 0x80, (templateNPC->actorBaseFlags >> 7) & 1, 1);
        sub_1401dd450((char*)this, (char*)(uintptr_t)templateNPC->unk42);
        sub_1401dd470((char*)this, (char*)(uintptr_t)templateNPC->unk44);
        sub_1401dd960((char*)this, (char*)(uintptr_t)templateNPC->unk46);
        sub_1401dd4d0((char*)this, (char*)(uintptr_t)templateNPC->unk3E);
        sub_1401dd4b0((char*)this, (char*)(uintptr_t)templateNPC->unk3C);
        sub_1401dd4f0((char*)this, (char*)(uintptr_t)templateNPC->unk4C);

        _mm_storeu_si128((__m128i*)&static_cast<BGSOverridePackCollection&>(*this), _mm_loadu_si128((const __m128i*)&templateNPC->overridePackLists));
        *(uint16_t*)&this->observeCorpseOverRidePackList = templateNPC->observeCorpseOverRidePackList;
        _mm_storeu_si128((__m128i*)((Struct_1403c1e30_self*)this)->unk172, _mm_loadu_si128((const __m128i*)&templateNPC->unk1A2));
        ((Struct_1403c1e30_self*)this)->unk182 = templateNPC->unk1B2;

        if (((*(unsigned int*)&this->sourceFiles.array >> 7) & 1) != 0) {
            npc->SetAutoCalc(true);
        } else {
            char* vtbl = *(char**)npc;
            unsigned char r = ((TESObject*)templateNPC)->IsAutoCalc();
            ((void (*)(char*, unsigned char))((const TESNPC_vtbl*)(vtbl))->SetAutoCalc)((char*)npc, r);
        }

        TESActorBaseData_SetFlagBit((char*)this, 0x40000, (templateNPC->actorBaseFlags >> 18) & 1, 1);
        ((Struct_1403c1e30_self*)this)->unk1E = templateNPC->unk4E;
    }

    if (TESActorBaseData_GetTemplateUseFlag((char*)this, 2)) {
        TESActorBaseData_CopyFactions((char*)this, templateNPC ? (char*)&templateNPC->actorBaseData : nullptr);
        (*(uint64_t*)&this->sounds) = templateNPC->unk230;
    }

    if (TESActorBaseData_GetTemplateUseFlag((char*)this, 3)) {
        TESSpellList_CopyComponent((char*)&this->factions, templateNPC ? ((char*)&templateNPC->spellList) : nullptr);
        BGSPerkRankArray_CopyComponent((char*)&this->skin, templateNPC ? ((char*)&templateNPC->perkRankArray) : nullptr);
    }

    if (TESActorBaseData_GetTemplateUseFlag((char*)this, 4)) {
        TESAIForm_CopyAIData((char*)&this->factions.size, templateNPC ? ((char*)&templateNPC->aiForm) : nullptr);
        char* vtbl = *(char**)npc;
        void* r = ((TESActorBase*)templateNPC)->GetCombatStyle();
        ((void (*)(char*, void*))((const TESNPC_vtbl*)(vtbl))->SetCombatStyle)((char*)npc, r);
        *(uint64_t*)&this->playerSkills.values[16] = templateNPC->unk1D0;
    }

    if (TESActorBaseData_GetTemplateUseFlag((char*)this, 5)) {
        sub_1401de940((char*)&this->factions.size, templateNPC ? ((char*)&templateNPC->aiForm) : nullptr);
    }

    if (TESActorBaseData_GetTemplateUseFlag((char*)this, 0x0a)) {
        *(uint64_t*)&this->height = templateNPC->height;
        BGSOverridePackCollection_CopyComponent((void**)&this->attackDataMap, &templateNPC->packCollection);
    }

    if (TESActorBaseData_GetTemplateUseFlag((char*)this, 0x0b)) {
        Struct_1403c1e30_currentRaceNode* raceTemplate = (Struct_1403c1e30_currentRaceNode*)templateNPC->attackRace;  // src: GUESS (low)
        if (templateNPC->attackDataMap != raceTemplate->attackDataMap)
            BGSAttackDataForm_CopyComponent((char*)&this->data, &templateNPC->attackDataForm);
    }

    if (!*(void**)&static_cast<BGSSkinForm&>(*this)) {
        Struct_1403c1e30_currentRaceNode* currentRaceNode = (Struct_1403c1e30_currentRaceNode*)*(char**)&static_cast<BGSAttackDataForm&>(*this);  // src: GUESS (low)
        BGSAttackDataForm_SetAttackDataMap((char*)&this->data, currentRaceNode->attackDataMap);
    }

    if (npc->IsAutoCalc() && npc->race && npc->npcClass) {
        if (npc->IsAutoCalc())
            TESNPC_AutoCalcSkillsAttributes((char*)npc);
        npc->AddChange(0x208);
    }

    unsigned short flagsB = 0;  // src: GUESS (low)
    unsigned long long changedBits = TESActorBaseData_ResolveTemplateChain((char*)npc, &flagsB);  // src: GUESS (low)
    if (changedBits) {
        TESActorBaseData_SetBaseTemplateForm((char*)this, changedBits);
        sub_1401dcb50((char*)this, flagsB);
    }

    return sub_1401dca80((char*)this, (char*)1);
}

// sub_1403bb820  name: TESNPC::TESNPC  // src: LE_MAP (??0TESNPC@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1403bb820 -- TESNPC::TESNPC(). Builds the TESActorBase part (TESBoundAnimObject +
//   12 form components, each a base subobject with its own ctor/dtor -- the per-component EH
//   states are taken from the retail FuncInfo), installs the TESActorBase vtables, constructs the
//   TESNPC-only bases (+0x150, +0x160, BSTEventSink<MenuOpenCloseEvent> at +0x188), installs the
//   TESNPC vtables, default-initialises its members, sets formType 0x2b, runs the NPC default
//   init (sub_1403bbd80) and the TESActorBaseData defaults (+0xb0: flags 0, level 2?, 0x32).
void* TESNPC::Construct_1403bb820() {
    SKD_FN(1403bb820);
    return new (((NPC_1403bb820*)this)) NPC_1403bb820;
}

// sub_1403bed00  name: TESNPC::HasAssociationType  // src: FO4_PDB (order: between 1403bdd00 and 1403bed50; position, no other candidate close, 1 direct neighbour paired; FO4 size 77, here 66)
// Checks if the BSTArray at +0x250 contains an entry whose +0x30 field equals target.
bool TESNPC::HasAssociationType(BGSAssociationType* target) {
    SKD_FN(1403bed00);
    TESNPC* self = this;
    ArrayHolder* holder = (ArrayHolder*)self->relationships;
    if (!holder)
        return false;

    uint32_t count = holder->size;
    bool found = false;
    if (count) {
        Entry** it = holder->data;
        Entry** end = it + count;
        for (; it != end; ++it) {
            Entry* e = *it;
            if (e && e->target == target) {
                found = true;
                break;
            }
        }
    }
    return found;
}

// sub_1403bf540  name: TESNPC::GetDefaultPackList  // src: FO4_PDB (TESNPC::GetDefaultPackList; confidence: medium; stands at the same place in 1 paired function; size 0.75)
// locals: src: GUESS (confidence: medium) (named from their use)
char* TESNPC::GetDefaultPackList() {
    SKD_FN(1403bf540);
    char* a = (char*)this;
    char* defaultPackList = *(char**)(a + 0x228);
    if ((unsigned long long)(unsigned long long)(defaultPackList) != 0) { return defaultPackList;
    } return ((char*(*)(unsigned long long))BGSDefaultObjectManager_GetDefaultObject)((unsigned long long)((unsigned int)(unsigned long long)((defaultPackList + 0x20))));
}
