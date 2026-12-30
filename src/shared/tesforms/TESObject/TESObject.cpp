// TESObject: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESObject.h
#include "types/BGSMaterialObject.h"
#include "types/TESObjectSTAT.h"
#include "types/Struct_14021eab0.h"
#include "types/TESObject.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "types/TESForm.h"
#include "types/_enums.h"
#include "types/TESBoundObject.h"
#include "types/NiAVObject.h"
#include <windows.h>
#include "types/BSShaderProperty.h"
#include "types/TESObjectLIGH.h"
#include "types/BSFadeNode.h"
#include "types/Struct_140218000.h"
#include <string.h>
#include "skd_ints.h"
#include <stddef.h>
#include "global_names.h"  // global names
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "mem_tag_scope_core_tls.h"
#include "field_vcall_fixed_strings_ref.h"
#include "types/TESModel.h"
#include <stdint.h>
#include <math.h>

namespace {
// Struct_140275b60_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140275b60_base {
    unsigned char _pad_0[0x30];
    unsigned char releaseQueue[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140275b60_base) == 0x38, "Struct_140275b60_base layout");
}

namespace {
// Struct_140276430_transform: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140276430_transform {
    unsigned char _pad_0[0x24];
    unsigned char unk24[0x8];           // 24  src: SHAPE (embedded object: address only)
    int unk2C;                          // 2C
};
static_assert(sizeof(Struct_140276430_transform) == 0x30, "Struct_140276430_transform layout");
}

namespace {
// Struct_140276430_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140276430_node {
    unsigned char _pad_0[0xF4];
    unsigned int flags;  // F4  src: GUESS (medium)
    unsigned char _pad_F8[0x30];
    void* noteNode;  // 128  src: GUESS (low)
};
static_assert(sizeof(Struct_140276430_node) == 0x130, "Struct_140276430_node layout");
}

namespace {
// Struct_140276430_handle: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140276430_handle {
    unsigned char _pad_0[0x28];
    void* modelNode;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140276430_handle) == 0x30, "Struct_140276430_handle layout");
}

namespace {
// Struct_140276430_block: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140276430_block {
    unsigned char _pad_0[0x34];
    int hasDestroyedStage;                          // 34  src: GUESS (low)
    int needsShaderFlag;                          // 38  src: GUESS (low)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140276430_block) == 0x40, "Struct_140276430_block layout");
}

extern "C" char vtbl_1418146d8[];
extern "C" unsigned int DAT_14369a278;
extern "C" void NiPointer_Release_9adc0(char** objSlot);  // 14019adc0
extern "C" void* Free_e3eb0(void* list, void* node);  // 140ce3eb0
namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope() {
        slot = (unsigned*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x768);
        old = *slot;
        *slot = 0x67;
    }
    __forceinline ~TagScope() { *slot = old; }
};
}
extern "C" const char* TESModel_GetModel_eb3f0(void* form);  // 1401eb3f0
extern "C" int TESModel_GetModelLength(TESForm* form);  // 1401eb370
extern "C" __declspec(dllimport) int __cdecl _stricmp(const char* a, const char* b);
extern "C" void NiAVObject_Update(NiAVObject* self, void* arg);  // 140ee0930
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
// module TLS +0x768
namespace {
struct TagScope_140275f10 {
    unsigned saved;
    explicit TagScope_140275f10(unsigned t) : saved(core1_tlsAllocTag) { core1_tlsAllocTag = t; }
    ~TagScope_140275f10() { core1_tlsAllocTag = saved; }
};

struct Pair275 {
    float f;
    int i;
};
}
extern "C" unsigned char DAT_1420b6148;
extern "C" unsigned char DAT_1420b6130;
extern "C" unsigned DAT_1431a54c4;
extern "C" const char* TESObjectREFR_GetModel(TESObjectREFR* ref);  // 1402eeb70
extern "C" const char* TESBipedModelForm_GetWorldModel_df750(void* form, TESObjectREFR* ref);  // 1401df750
extern "C" char BSModelDB_GetCached(const char* path, void** outHandle);  // 140fc93d0
extern "C" int BSModelDB_Demand_c8fe0(const char* path, void** outHandle, void* params);  // 140fc8fe0
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" unsigned TES_GetLODMult(void* form);  // 1401aa120
extern "C" int TESObject_GetScaledModelFileName(TESForm* form, TESObjectREFR* ref, char* outName);  // 1402760a0
extern "C" void BSMultiIndexTriShapeUtils_ProcessMultiIndexGeometry(void* node, void* transform, void* extra, float scale);  // 141533d80
extern "C" void BSShaderProperty_SetFlags(BSShaderProperty* p, unsigned id, bool flag);  // 1414e7ef0
extern "C" void TESObjectREFR_SetModelHandle(TESObjectREFR* ref, void** handle);  // 140279200
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" __declspec(dllimport) int __cdecl strcpy_s(char* dst, unsigned long long n, const char* src);
extern "C" __declspec(dllimport) int __cdecl strcat_s(char* dst, unsigned long long n, const char* src);
namespace {
__forceinline const char* modelName(char* form /* src: GUESS (medium) */, char* ref /* src: GUESS (medium) */) {
    const char* n = 0;
    if (ref)
        n = TESObjectREFR_GetModel((TESObjectREFR*)ref);
    if (!n) {
        n = TESBipedModelForm_GetWorldModel_df750(form, (TESObjectREFR*)ref);
        if (!n)
            n = TESModel_GetModel_eb3f0(form);
    }
    return n;
}
__forceinline unsigned long long cstrlen(const char* s) {
    unsigned long long n = -1;
    do {
        ++n;
    } while (s[n]);
    return n;
}
}
extern "C" char DAT_1418146d8[];
extern "C" void TESForm_dtor_e3350(void** self);  // 1401e3350
extern "C" void operator_delete_sized();  // 1415a743c
namespace {
// Struct_140275fa0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140275fa0_unk00 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x20];          // 18  src: SHAPE (embedded object: address only)
    unsigned char unk38[0x8];           // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140275fa0_unk00) == 0x40, "Struct_140275fa0_unk00 layout");
}
namespace {
// Struct_140275fa0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140275fa0_node {
    Struct_140275fa0_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* nodeName;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140275fa0_node) == 0x18, "Struct_140275fa0_node layout");
}
namespace {
// Struct_140275fa0_niNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140275fa0_niNode {
    unsigned char _pad_0[0x118];
    void* children;  // 118  src: GUESS (low)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (low)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_140275fa0_niNode) == 0x128, "Struct_140275fa0_niNode layout");
}
extern "C" long long TESObject_FindGeometryByName(Struct_140275fa0_node* node /* src: GUESS (high) */, const char* name /* src: GUESS (high) */);

// sub_140275af0  name: TESObject::TESObject  // src: FO4_PDB (TESObject::TESObject, Diaphora partial match (Nodes, edges, complexity and mnemonics with small differences, ratio 0.902), agrees with candidate rank 1)
// sub_140275af0 -- base-ctor: sub_1401e3020(this); set vptr to TESObject vtable; return this.
TESObject* TESObject::Construct() {
    SKD_FN(140275af0);
    TESObject* self = this;
    self->TESForm::Construct();
    *(void**)self = vtbl_1418146d8;
    return self;
}

// sub_140275b60  name: TESObject::UnClone3D  // src: COMMONLIB (vtable slot 0x41: virtual void UnClone3D(TESObjectREFR* a_ref))
// sub_140275b60: drain a node-list container hanging off a2+0x68 under the module-TLS allocation tag 0x67
// (TLS block +0x768). Walks the pending ring (count +0x60, cursor +0x58, stride 8) calling sub_14019adc0 and
// returning exhausted nodes through sub_140ce3eb0, frees the remaining chain at +0x30 and finally the free
// list at +0x48, then resets the list head fields. a1 is unused (retail only reads rdx).
void TESObject::UnClone3D(TESObjectREFR* ref /* src: GUESS (high) */) {
    SKD_FN(140275b60);
    (void)((void*)this);
    TagScope tag;  // src: GUESS (medium) (RAII guard that sets the allocation tag)
    if (!ref)
        return;
    Struct_140275b60_base* base = (Struct_140275b60_base*)ref->loadedData;  // src: GUESS (medium)
    if (!base)
        return;
    Struct_14021eab0* listHdr = (Struct_14021eab0*)&base->releaseQueue;  // list header: {+0 head, +8 self, +0x10 mark, +0x18 free, ...}  // src: GUESS (medium)
    Struct_140218000* cur;  // src: GUESS (low) [retyped cur -> Struct_140218000: GUESS (confidence: low), read off the code]
    if (listHdr->count != 0) {
        do {
            NiPointer_Release_9adc0((char**)listHdr->readCursor);
            *(long long*)&listHdr->readCursor += 8;
            Struct_140218000* head = listHdr->headBlock;  // src: GUESS (medium)
            char* lim = (char*)&head->nextPage;  // src: GUESS (medium)
            if ((unsigned long long)listHdr->readCursor >= (unsigned long long)lim) {
                cur = *(Struct_140218000**)lim;
                if ((char*)head == (char*)listHdr->tailBlock) {
                    listHdr->unk20 = 0;
                    listHdr->readCursor = 0;
                    listHdr->tailLink = listHdr;
                    listHdr->tailBlock = 0;
                } else {
                    listHdr->readCursor = cur;
                }
                Free_e3eb0(listHdr, head);
                listHdr->headBlock = cur;
            } else {
                cur = head;
            }
        } while ((listHdr->count)-- != 1);
    } else {
        cur = listHdr->headBlock;
    }
    while (cur) {
        Struct_140218000* nxt = cur->nextPage;  // src: GUESS (medium)
        if ((char*)cur == (char*)listHdr->tailBlock) {
            listHdr->unk20 = 0;
            listHdr->readCursor = 0;
            listHdr->tailLink = listHdr;
            listHdr->tailBlock = 0;
        } else {
            listHdr->readCursor = nxt;
        }
        Free_e3eb0(listHdr, cur);
        listHdr->headBlock = nxt;
        cur = nxt;
    }
    listHdr->tailLink = listHdr;
    listHdr->tailBlock = 0;
    listHdr->unk20 = 0;
    listHdr->readCursor = 0;
    if (listHdr->freeBlocks) {
        Struct_140218000* node;  // src: GUESS (low)
        do {
            node = listHdr->freeBlocks;
            Struct_140218000* nxt = node->nextPage;  // src: GUESS (medium)
            Free_e3eb0(listHdr, node);
            listHdr->freeBlocks = nxt;
            node = nxt;
        } while (node);
    }
}

// sub_140275e10  name: TESObject::IsMarker  // src: COMMONLIB (vtable slot 0x42: virtual bool IsMarker())
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140275e10: "is this form an editor/marker object" predicate. Returns flag bit 23 of the form when that
// is set (value 1); otherwise by form type (byte at +0x1a): 7, 0xF, 0x2F -> 1; 0x18 -> model path equals
// "EditorMarker.NIF" (case-insensitive); 0x1F -> sub_1401eb370 returns 0; 0x22 -> vcall slot 0xf0 non-zero;
// everything else 0.
bool TESObject::IsMarker() {
    SKD_FN(140275e10);
    TESBoundObject* self = (TESBoundObject*)this;
    bool isMarkerFlag = ((self->formFlags >> 0x17) & 1) != 0;
    if (isMarkerFlag)
        return isMarkerFlag;
    switch (self->formType) {
    case FormType::kTextureSet:
    case FormType::kSound:
    case FormType::kIdleMarker:
        return true;
    case FormType::kActivator:
        if (!_stricmp(TESModel_GetModel_eb3f0(self), "EditorMarker.NIF"))
            return true;
        return isMarkerFlag;
    case FormType::kLight:
        if (!TESModel_GetModelLength(self))
            return true;
        return isMarkerFlag;
    case FormType::kStatic:
        if (self->QIsLODLandObject())
            return true;
        return isMarkerFlag;
    default:
        return isMarkerFlag;
    }
}

// sub_140275f10  name: TESObject::ReplaceModel  // src: COMMONLIB (vtable slot 0x44: virtual bool ReplaceModel())
// sub_140275f10: sets TLS tag 0x67 scope, calls vfunc+0x238 on a1, zero-inits a {float,int} and calls sub_140ee0930; returns 1.
char TESObject::ReplaceModel() {
    SKD_FN(140275f10);
    TagScope_140275f10 scope(0x67);  // src: GUESS (medium) (RAII guard for the TLS allocation tag)
    // vfunc at +0x238 returns the object whose update is requested
    NiAVObject* model = (NiAVObject*)(this->LoadGraphics(nullptr));  // src: GUESS (low)
    Pair275 params;  // src: GUESS (low)
    params.f = 0.0f;
    params.i = 0;
    NiAVObject_Update(model, &params);
    return 1;
}

// sub_140276430  name: TESObject::LoadGraphics  // src: COMMONLIB (vtable slot 0x47: virtual NiAVObject* LoadGraphics(TESObjectREFR* a_ref))
// sub_140276430: TESObjectACTI-derived "load / create the 3D for this form (+reference)" helper, run under
// module-TLS allocation tag 0x67. Picks the model path (ref override sub_1402eeb70 / sub_1401df750 / model name
// sub_1401eb3f0). For forms whose type vtable says "no model sharing" it just loads the model by path and
// allocates the 0x158-byte holder object. Otherwise it first tries the destruction-state / scale-specific
// cached models ("Data\Meshes\<name>[.<scale>].Dm|Ds", Ds = destroyed) via sub_140fc93d0, falls back to the
// default load sub_140fc8fe0, applies the reference's transform (sub_1402eee20 + sub_141533d80) and, for a
// destructible with both states, notes the node via sub_1414e7ef0. The loaded model handle (v26) is queued on the
// reference (sub_140279200) and released. Returns the created node (or 0).
char* TESObject::LoadGraphics(TESObjectREFR* ref /* src: GUESS (high) */) {
    SKD_FN(140276430);
    unsigned* tlsSlot = (unsigned*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x768);  // src: GUESS (medium) (module TLS alloc tag slot)
    unsigned oldTag = *tlsSlot;  // src: GUESS (medium) (saved tag, restored at exit)
    *tlsSlot = 0x67;

    const char* modelPath = modelName((char*)this, (char*)ref);  // src: GUESS (medium) (model path for this form/ref)
    Struct_140276430_node* node = 0;  // src: GUESS (medium) (created or cached 3D node)
    Struct_140276430_handle* handle = 0;  // src: GUESS (medium) (loaded model handle)

    if (!bLoadMarkers_Display && ref && ref->data.objectReference &&
        ((TESBoundObject*)(*(char**)&ref->data.objectReference))->IsMarker() &&
        ((TESBoundObject*)ref->data.objectReference)->formType != 0x1f) {
        BSModelDB_GetCached(modelPath, (void**)&handle);
        BSFadeNode* holder = (BSFadeNode*)MemoryManager_Allocate_0b9f0(0x158);  // src: GUESS (medium) (0x158-byte holder object)
        if (holder)
            node = (Struct_140276430_node*)holder->Construct_1414e5a20();
        if (bShowMarkers_Display)
            node->flags &= ~1u;
        else
            node->flags |= 1u;
    } else {
        unsigned modelFlags = TES_GetLODMult(this);  // src: GUESS (medium) (passed as load params[0])
        bool hasDestruction = false;  // src: GUESS (high) (form has destruction data)
        bool hasDestroyedStage = false;  // src: GUESS (high) (destruction data has a destroyed stage)
        bool needsNodeNote = false;  // src: GUESS (medium) (destructible with both states)
        float refScale = 0.0f;  // src: GUESS (medium) (owner scale)
        Struct_140276430_block* destructionBlock = 0;  // src: GUESS (medium) (destruction sub-block of owner)
        char* owner = ref ? (char*)ref->data.objectReference : 0;  // src: GUESS (medium) (base object of ref)
        if (owner && ((TESForm*)owner)->formType == 0x22) {
            BGSMaterialObject* destructionData = (BGSMaterialObject*)((TESObjectSTAT*)owner)->data.materialObj;  // src: GUESS (medium) (destruction data pointer)
            hasDestruction = destructionData != 0;
            Struct_140276430_block* block = (Struct_140276430_block*)(destructionData ? &static_cast<BSMaterialObject&>(*destructionData) : 0);  // src: GUESS (medium) (destruction block)
            if (block)
                needsNodeNote = block->needsShaderFlag != 0;
            refScale = ((TESObjectSTAT*)owner)->data.materialThresholdAngle;
            destructionBlock = block;
            if (destructionData && block)
                hasDestroyedStage = block->hasDestroyedStage != 0;
        }

        enum { GO_53,
               GO_56,
               GO_57 } next = GO_57;
        if (ref) {
            float scaleNow = ref->GetScale();  // src: GUESS (medium) (reference scale)
            char path[272];  // src: GUESS (medium) (cached model path buffer)
            if (scaleNow == 1.0f) {
                if (hasDestruction) {
                    const char* name = modelName((char*)this, (char*)ref);  // src: GUESS (medium) (model name)
                    strcpy_s(path, 0x104, "Data\\Meshes\\");
                    strcat_s(path, 0x104, name);
                    unsigned long long len = cstrlen(path);  // src: GUESS (low) (path length)
                    strcpy_s(path + len, 0x104 - len, hasDestroyedStage ? ".Ds" : ".Dm");
                    if (BSModelDB_GetCached(path, (void**)&handle))
                        node = (Struct_140276430_node*)handle->modelNode;
                    next = GO_53;
                }
            } else {
                char scaledPath[264];  // src: GUESS (medium) (scale-specific path)
                TESObject_GetScaledModelFileName(this, ref, scaledPath);
                if (!hasDestruction) {
                    if (BSModelDB_GetCached(scaledPath, (void**)&handle)) {
                        node = (Struct_140276430_node*)handle->modelNode;
                        ++iNumScaledModelsCloned;
                        next = GO_56;
                    }
                } else {
                    char destPath[272];  // src: GUESS (medium) (destroyed-state scaled path)
                    const char* name = modelName((char*)this, (char*)ref);  // src: GUESS (medium) (model name)
                    float scale2 = ref->GetScale();  // src: GUESS (medium) (reference scale)
                    crt_sprintf_s_18990(path, 0x104, "%s.%.2f", name, (double)scale2);
                    strcpy_s(destPath, 0x104, "Data\\Meshes\\");
                    strcat_s(destPath, 0x104, path);
                    unsigned long long len = cstrlen(destPath);  // src: GUESS (low) (path length)
                    strcpy_s(destPath + len, 0x104 - len, hasDestroyedStage ? "Ds" : "Dm");
                    if (BSModelDB_GetCached(destPath, (void**)&handle)) {
                        ++iNumScaledModelsCloned;
                        node = (Struct_140276430_node*)handle->modelNode;
                    }
                    next = GO_53;
                }
            }
        }
        if (next == GO_53) {
            if (hasDestroyedStage) {
                next = GO_56;
            } else if (node) {
                char transform[0x38];  // src: GUESS (medium) (node transform)
                *(long long*)((Struct_140276430_transform*)transform)->unk24 = 0;
                ((Struct_140276430_transform*)transform)->unk2C = 0;
                ref->GetTransform(transform);
                BSMultiIndexTriShapeUtils_ProcessMultiIndexGeometry(node, transform, destructionBlock, refScale);
                next = GO_56;
            } else {
                next = GO_57;
            }
        }
        if (next == GO_56)
            next = node ? GO_53 : GO_57;  // GO_53 here means "done, go to tail" (node != 0)
        if (next == GO_57) {
            unsigned loadParams[4];  // src: GUESS (medium) (load parameters)
            loadParams[0] = modelFlags;
            loadParams[1] = 3;
            loadParams[2] = 0x1010001;
            loadParams[3] = 0;
            int loadResult = BSModelDB_Demand_c8fe0(modelPath, (void**)&handle, loadParams);  // src: GUESS (medium) (load status)
            if (loadResult == 0 && handle)
                node = (Struct_140276430_node*)handle->modelNode;
        }
        if (needsNodeNote && hasDestroyedStage && node && ((BSFadeNode*)node)->AsGeometry()) {  // src: GUESS (confidence: medium) (read off the code: vcall BSFadeNode)
            BSShaderProperty* noteNode = (BSShaderProperty*)node->noteNode;  // src: GUESS (medium) (node to note)
            if (noteNode)
                BSShaderProperty_SetFlags(noteNode, 0x3c, true);
        }
    }

    if (ref)
        TESObjectREFR_SetModelHandle(ref, (void**)&handle);
    NiPointer_Release_9adc0((char**)&handle);
    *tlsSlot = oldTag;
    return (char*)node;
}

// sub_1402791c0  name: TESObject::~TESObject  // src: COMMONLIB (vtable slot 0x0: ~TESObject() override)
TESObject* TESObject::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1402791c0);
    void** self /* src: GUESS (high) */ = (void**)this;
    *self = TESObject_vftable;
    TESForm_dtor_e3350(self);
    if ((flags & 1) != 0)
        ((void (*)(void**, unsigned int))operator_delete_sized)(self, 0x20);
    return (TESObject*)self;
}

// sub_140275fa0  name: TESObject::FindGeometryByName  // src: FO4_PDB (TESObject::FindGeometryByName, tufill sim 0.95)
// Recursive find of a named node: walks child array at +0x118 (count at +0x122), falls back to name compare at +0x10.
long long TESObject::FindGeometryByName(const char* cpName /* name src: FO4_PDB */) {
    SKD_FN(140275fa0);
    Struct_140275fa0_node* pObject /* name src: FO4_PDB */ = (Struct_140275fa0_node*)this;
    if (pObject) {
        Struct_140275fa0_niNode* niNode = (Struct_140275fa0_niNode*)(*(void* (**)(void*))(pObject->vtbl)->unk18)(pObject);  // src: GUESS (medium)
        if (niNode) {
            unsigned int childCount = niNode->childCount;  // src: GUESS (medium)
            if (childCount) {
                long long result;
                do {
                    void** children = (void**)niNode->children;  // src: GUESS (medium)
                    --childCount;
                    result = TESObject_FindGeometryByName((Struct_140275fa0_node*)(children[childCount]), cpName);
                    if (result)
                        return result;
                } while (childCount);
            }
            return 0;
        }
        // Leaf: match on the node's name when the vtable check passes.
        if ((*(long long (**)(void*))(pObject->vtbl)->unk38)(pObject)) {
            const char* nodeName = (const char*)pObject->nodeName;  // src: GUESS (medium)
            if (nodeName) {
                if (!_stricmp(cpName, nodeName))
                    return (long long)pObject;
            }
        }
    }
    return 0;
}

// sub_1402760a0  name: TESObject::GetScaledModelFileName  // src: FO4_PDB (TESObject::GetScaledModelFileName, tufill sim 0.64)
// sub_1402760a0: resolve name from a1/a2 (fallback chain), then sprintf_s-style "%s.%.2f" into a3 (cap 0x104).
int TESObject::GetScaledModelFileName(TESObjectREFR* ref /* src: GUESS (medium) */, char* dst /* src: GUESS (high) */) {
    SKD_FN(1402760a0);
    TESForm* form /* src: GUESS (medium) */ = this;
    const char* name;  // src: GUESS (medium)
    // Prefer the name from ref; fall back to the form-based lookups.
    if (!ref || (name = ((const char* (*)(char*))TESObjectREFR_GetModel)((char*)ref)) == nullptr) {
        name = TESBipedModelForm_GetWorldModel_df750(form, ref);
        if (!name)
            name = TESModel::GetModel(form);
    }
    float scale = ref->GetScale();  // src: GUESS (medium)
    return crt_sprintf_s_18990(dst, 0x104u, "%s.%.2f", name, scale);
}

// sub_140276140  name: TESObject::GetLODFlatFileName  // src: FO4_PDB (TESObject::GetLODFlatFileName, string sim 0.70)
// Builds "Data\Meshes\<resolved name>_lod_flat.NIF" into a3 (0x104-byte buffer).
int TESObject::GetLODFlatFileName(TESObjectREFR* ref /* src: GUESS (low) */, char* outPath /* src: GUESS (high) */) {
    SKD_FN(140276140);
    TESForm* self /* src: GUESS (medium) */ = this;
    const char* resolvedName;  // src: GUESS (medium)
    u64 terminatorIdx, totalLen;  // src: GUESS (medium)
    if (!ref || (resolvedName = (const char*)((void* (*)(void*)) & TESObjectREFR_GetModel)(ref)) == 0) {
        resolvedName = TESBipedModelForm_GetWorldModel_df750(self, ref);
        if (!resolvedName)
            resolvedName = TESModel::GetModel(self);
    }
    strcpy_s(outPath, 0x104u, "Data\\Meshes\\");
    strcat_s(outPath, 0x104u, resolvedName);
    // Two strlen-style scans; the second one finds the terminator for the suffix append.
    terminatorIdx = 0xFFFFFFFFFFFFFFFFull;
    totalLen = 0xFFFFFFFFFFFFFFFFull;
    do
        ++totalLen;
    while (outPath[totalLen]);
    do
        ++terminatorIdx;
    while (outPath[terminatorIdx]);
    return strcpy_s(outPath + (terminatorIdx - 4), 0x104 - totalLen, "_lod_flat.NIF");
}

// sub_140276210  name: TESObject::GetDirectionalMaterialFilename  // src: FO4_PDB (?GetDirectionalMaterialFilename@TESObject@@QEAAXPEAVTESObjectREFR@@PEAD_N@Z, matched within its source file (tools: small pool), confidence: medium: score 11.5, gap 11.5)
// Builds "Data\Meshes\<name>.Dm|.Ds" into a 0x104-byte buffer; returns strcpy_s errno.
int TESObject::GetDirectionalMaterialFilename(TESObjectREFR* owner /* src: GUESS (low) */, char* outPath /* src: GUESS (medium) */, bool isSpecial /* src: GUESS (medium) */) {
    SKD_FN(140276210);
    TESForm* self /* src: GUESS (low) */ = this;
    const char* name;  // src: GUESS (medium) (mesh name lookup result)
    if (!owner || (name = TESObjectREFR_GetModel(owner)) == 0) {
        name = TESBipedModelForm_GetWorldModel_df750(self, owner);
        if (!name)
            name = TESModel::GetModel(self);
    }
    strcpy_s(outPath, 0x104, "Data\\Meshes\\");
    strcat_s(outPath, 0x104, name);
    u64 strLen = 0xFFFFFFFFFFFFFFFFULL;  // src: GUESS (high) (strlen of outPath, used as buffer fill length)
    u64 endIdx = 0xFFFFFFFFFFFFFFFFULL;  // src: GUESS (high) (index of the terminating NUL in outPath)
    do
        ++strLen;
    while (outPath[strLen]);
    while (outPath[++endIdx] != 0);
    const char* ext = ".Dm";  // src: GUESS (high) (.Dm or .Ds selected by flag)
    if (isSpecial)
        ext = ".Ds";
    return strcpy_s(&outPath[endIdx], 0x104 - strLen, ext);
}

// sub_140276300  name: TESObject::GetScaledDirectionalMaterialFilename  // src: FO4_PDB (order: between 140276140 and 140276430; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 230, here 284)
// Builds "Data\Meshes\<form>.<float>.nif"-style path into a3 (Dm/Ds suffix chosen by a4).
int TESObject::GetScaledDirectionalMaterialFilename(TESObjectREFR* ref /* src: GUESS (medium) */, char* outPath /* src: GUESS (high) */, char useDs /* src: GUESS (medium) */) {
    SKD_FN(140276300);
    TESForm* self /* src: GUESS (medium) */ = this;
    const char* modelName = 0;  // src: GUESS (medium)
    char fileName[272];  // src: GUESS (medium)
    if (!ref || (modelName = ((const char* (*)(char*))TESObjectREFR_GetModel)((char*)ref)) == 0) {
        modelName = TESBipedModelForm_GetWorldModel_df750(self, ref);
        if (!modelName)
            modelName = TESModel::GetModel(self);
    }
    double scale = ref->GetScale();  // src: GUESS (high)
    crt_sprintf_s_18990(fileName, 0x104u, "%s.%.2f", modelName, scale);
    strcpy_s(outPath, 0x104u, "Data\\Meshes\\");
    strcat_s(outPath, 0x104u, fileName);
    u64 pathIdx = 0xFFFFFFFFFFFFFFFFull;  // src: GUESS (medium)
    u64 pathLen = 0xFFFFFFFFFFFFFFFFull;  // src: GUESS (medium)
    // strlen(outPath) written as an inline loop
    do
        ++pathLen;
    while (outPath[pathLen]);
    // find the end of outPath to append the suffix there
    while (outPath[++pathIdx] != 0);
    const char* suffix = "Dm";  // src: GUESS (medium)
    if (useDs)
        suffix = "Ds";
    return strcpy_s(&outPath[pathIdx], 0x104 - pathLen, suffix);
}

// sub_140276050  name: TESObject::GetModelFileName  // src: FO4_PDB (TESObject::GetModelFileName, tufill sim 0.73)
char* TESObject::GetModelFileName(TESObjectREFR* apRef /* name src: FO4_PDB */) {
    SKD_FN(140276050);
    TESForm* self = (TESForm*)this;
    char* resolved;  // src: GUESS (medium) (holds the first lookup result)
    if (!apRef || (resolved = (char*)((void* (*)(void*))TESObjectREFR_GetModel)(apRef)) == 0) {
        resolved = ((char* (*)(TESForm* a1, TESObjectREFR* a2))TESBipedModelForm_GetWorldModel_df750)(self, apRef);  // src: GUESS (low)
        if (!resolved)
            return (char*)TESModel::GetModel(self);
    }
    return resolved;  // src: GUESS (low)
}
