// TESModelDB___A0x42b16df0__TESProcessor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESModelDB___A0x42b16df0__TESProcessor.h
#include "types/NiAVObjectPalette.h"
#include "types/NiObject.h"
#include "types/TESModelDB___A0x42b16df0__TESProcessor.h"
#include "types/NiAVObject.h"
#include "types/BSFadeNode.h"
#include "global_names.h"  // global names
#include "types/NiObjectNET.h"

namespace {
// Struct_1401d18c0_ctx: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1401d18c0_ctx {
    unsigned char _pad_0[0x8];
    signed char unk08;  // 08
};
static_assert(sizeof(Struct_1401d18c0_ctx) == 0x9, "Struct_1401d18c0_ctx layout");
}

struct BSFadeNode;
struct BSModelDB__BSModelProcessor;
struct NiAVObject;
struct NiObjectNET;
struct NiRefObject;
struct NiUpdateData;

namespace {
// Struct_1401d18c0_candidate: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401d18c0_candidate {
    unsigned char _pad_0[0xC0];
    char* objectPalette;  // C0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401d18c0_candidate) == 0xC8, "Struct_1401d18c0_candidate layout");
}

namespace {
// Struct_1401d18c0_chainHead: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401d18c0_chainHead {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401d18c0_chainHead) == 0x10, "Struct_1401d18c0_chainHead layout");
}

namespace {
// Struct_1401d18c0_slotField: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401d18c0_slotField {
    void* name;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401d18c0_slotField) == 0x8, "Struct_1401d18c0_slotField layout");
}
extern "C" char* BSModelDB_BSModelProcessor_dtor(BSModelDB__BSModelProcessor* a);  // 140fc8b00
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_142077660;
extern "C" char DAT_14331dd58[];
extern "C" float DAT_142079eb0;
extern "C" char RemoveEditorMarkers(NiRefObject* p);  // 140223940
extern "C" unsigned int BGSAddonNode_AddAttachedMasterParticleSystemsToManager(NiObjectNET* p);  // 14025bbb0
extern "C" void NiAVObject_Update(NiAVObject* self, NiUpdateData* arg);  // 140ee0930
extern "C" void ConfigureFadeNodeRange(BSFadeNode* self, float p2, bool p3);  // 140224ae0
extern "C" unsigned long long BSModelDB_BSModelProcessor_PostCreate(BSModelDB__BSModelProcessor* a, void* b, void* c, void* d, void* e);  // 140fc8b20
extern "C" void BSFadeNode_SetLODMultType(void* a, void* b);  // 1414e6a10

// sub_1401d1880  name: TESModelDB::`anonymous namespace'::TESProcessor::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSModelDB::BSModelProcessor; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
TESModelDB___A0x42b16df0__TESProcessor* TESModelDB___A0x42b16df0__TESProcessor::sub_1401d1880(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1401d1880);
    BSModelDB_BSModelProcessor_dtor((BSModelDB__BSModelProcessor*)this);  // src: GUESS (low)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1401d18c0  name: TESModelDB::`anonymous namespace'::TESProcessor::PostCreate  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSModelDB::BSModelProcessor; 1 of 1 other functions with a known name in this slot have it; the LE vtable of the class too)
// sub_1401d18c0: resolve object via vfunc chain, dispatch virtual 0x130, call helpers, set result
long long TESModelDB___A0x42b16df0__TESProcessor::Update3DNode(unsigned int* ctx /* src: GUESS (low) */, char* arg3 /* src: GUESS (low) */, void** pNode /* src: GUESS (medium) */, unsigned int* pResult /* src: GUESS (low) */) {
    SKD_FN(1401d18c0);
    RemoveEditorMarkers((NiRefObject*)*pNode);
    if (bRenameModel) {
        char* owner = *(char**)&((NiObjectNET*)(*pNode))->controllers;  // src: GUESS (medium)
        if (owner) {
            Struct_1401d18c0_chainHead* chainHead = (Struct_1401d18c0_chainHead*)((NiObject*)owner)->GetRTTI();  // src: GUESS (medium)
            char inChain = 0;  // src: GUESS (medium)
            if (chainHead) {
                while ((char*)chainHead != NiControllerManager_ms_RTTI) {
                    chainHead = (Struct_1401d18c0_chainHead*)chainHead->next;
                    if (!chainHead) goto L6;
                }
                inChain = 1;
            } else {
            L6:
                inChain = 0;
            }
            Struct_1401d18c0_candidate* candidate = 0;  // src: GUESS (medium)
            if (inChain) candidate = (Struct_1401d18c0_candidate*)owner;
            if (candidate) {
                char* subObj = candidate->objectPalette;  // src: GUESS (medium)
                if (subObj) {
                    Struct_1401d18c0_slotField* slotField = (Struct_1401d18c0_slotField*)&((NiObjectNET*)(*pNode))->name.data;  // src: GUESS (medium)
                    if (slotField->name)
                        ((NiAVObjectPalette*)subObj)->SetAVObject(slotField, nullptr);
                }
            }
        }
    }
    BSModelDB_BSModelProcessor_PostCreate((BSModelDB__BSModelProcessor*)this, ctx, arg3, *pNode, pResult);
    if (((Struct_1401d18c0_ctx*)ctx)->unk08)
        *pResult = 2;
    BGSAddonNode_AddAttachedMasterParticleSystemsToManager((NiObjectNET*)*pNode);
    BSFadeNode* avObject = ((NiObject*)*pNode)->AsFadeNode();  // src: GUESS (medium)
    if (avObject) {
        // ONE NiUpdateData {float time = 0; unsigned flags = 8}: the callee reads the flags at +4 (bit 0 = run
        // controllers); as two locals the flags were whatever followed v19 on the stack
        struct {
            float time;
            unsigned flags;
        } upd = {0.0f, 8};
        NiAVObject_Update(avObject, (NiUpdateData*)&upd);
        // The original's mistake, kept: it reads the whole number uGridsToLoad as a float, so the distance is practically 0.
        ConfigureFadeNodeRange(avObject, uGridsToLoad_General, 0);
        BSFadeNode_SetLODMultType(avObject, (char*)(unsigned long long)*ctx);
        return (long long)avObject;
    }
    return (long long)avObject;
}
