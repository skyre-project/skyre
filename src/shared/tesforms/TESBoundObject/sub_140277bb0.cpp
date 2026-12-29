// name: TESBoundObject::Clone3DMarker  // src: FO4_PDB (TESBoundObject::Clone3DMarker, Diaphora partial match (Same rare constant, ratio 0.349) below 0.7, agrees with candidate rank 1, and the LE name triangle closes (SE -> LE -> FO4 by Bethesda name))
// Loads "Meshes\\<name>" via sub_140fc92c0 and builds/returns a resource object, with TLS tag scope 0x67.
#include "module_tls.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/NiNode.h"
#include "types/MemoryManager.h"
#include "types/BSFadeNode.h"
#include "types/NiAVObject.h"
#include "types/TESForm.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include "types/NiRefObject.h"
#include "global_names.h"  // global names

namespace {
// Struct_140277bb0_cloningProcess: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140277bb0_cloningProcess {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x34];  // +08
    unsigned char unk3C[0x8];           // 3C  src: SHAPE (embedded object: address only)
    int unk44;                          // 44
    void* unk48;                        // 48
    unsigned char _pad_50[0x8];
    long long unk58;                    // 58
    int unk60;                          // 60
    unsigned char unk64;                // 64
    unsigned char _pad_65[0x3];
    float unk68;                        // 68
    float unk6C;                        // 6C
    float unk70;                        // 70
    unsigned char _pad_74[0x4];
};
static_assert(sizeof(Struct_140277bb0_cloningProcess) == 0x78, "Struct_140277bb0_cloningProcess layout");
}

// Opaque_140277bb0_unusedArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140277bb0_unusedArg;

namespace {
// Struct_140277bb0_extraData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140277bb0_extraData {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140277bb0_extraData) == 0x8, "Struct_140277bb0_extraData layout");
}

namespace {
// Struct_140277bb0_cloneMap: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140277bb0_cloneMap {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x8];           // 04
    int unk0C;                          // 0C
    void* unk10;                        // 10
    unsigned char _pad_18[0x8];
    long long unk20;  // 20
    unsigned char _pad_28[0x8];
    unsigned char unk30[0x1];  // 30 only its address is used: extent unknown
};
static_assert(sizeof(Struct_140277bb0_cloneMap) == 0x38, "Struct_140277bb0_cloneMap layout");
}

extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_14331c600;
extern "C" unsigned char DAT_1420cedf4;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_141802318[];
extern "C" char DAT_142079518[];
extern "C" char DAT_142079514[];

extern "C" __declspec(dllimport) int strcpy_s(char*, unsigned long long, const char*);
extern "C" __declspec(dllimport) int strcat_s(char*, unsigned long long, const char*);

extern "C" void NiCloningProcess_TableType_NiObject_NiObject_dtor(char* self) noexcept;  // 14020ade0
extern "C" void BSTArrayBase_ClearAndDeallocate(char* self);  // 14020aea0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(char** obj);  // 140eb1100
extern "C" NiAVObject* NiObject_Clone_dc920(NiAVObject* self, void* x);  // 140edc920
extern "C" void NiObjectNET_SetName(char* a, void* b);  // 140eeac80
extern "C" int BSModelDB_Demand_c92c0(void* a, char** out, void* opts);  // 140fc92c0

namespace {
struct TagScope {
    char* base;
    unsigned old;
    TagScope(char* b, unsigned v) : base(b) {
        old = ((ModuleTls*)b)->allocTag;
        ((ModuleTls*)b)->allocTag = v;
    }
    ~TagScope() { ((ModuleTls*)base)->allocTag = old; }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" BSFadeNode* sub_140277bb0(TESForm* form /* src: GUESS (high) */, Opaque_140277bb0_unusedArg* unusedArg /* src: GUESS (low) */, Struct_140277bb0_extraData* extraData /* src: GUESS (low) */, const char* modelName /* src: GUESS (high) */, float scale /* src: GUESS (medium) */) {
    ModuleTlsBlock* tls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];
    TagScope tag((char*)tls, 0x67);
    BSFadeNode* result = nullptr;  // src: GUESS (medium)
    NiAVObject* spmodel /* name src: FO4_PDB */ = nullptr;  // name was: modelResource (GUESS medium)
    char Destination[272];
    int loadOpts[3];  // src: GUESS (high)
    // (fix 2026-10-27 split-local: retail v23 @rsp+0x4c.. as ONE object; self = v23 (retail rsp+0x50): count +4, v24 +0xc, v25 +0x10, v26 +0x20 (read by sub_14020ade0))
    // NiCloningProcess (retail rsp+0x40, 0x78): cloneMap +0, processMap +0x30, copyType +0x60, appendChar +0x64,
    // scale +0x68. v23 = the cloneMap as sub_14020ade0 sees it (+8); the processMap's view is v22 + 0x38.
    alignas(8) unsigned char cloningProcess[0x78];  // src: GUESS (medium)
    Struct_140277bb0_cloneMap* cloneMap = (Struct_140277bb0_cloneMap*)&((Struct_140277bb0_cloningProcess*)cloningProcess)->unk08[0];  // src: GUESS (medium)
    BSFadeNode* editorIdBuf = nullptr;  // src: GUESS (low)

    strcpy_s(Destination, 0x104, str_Meshes_copy2);
    strcat_s(Destination, 0x104, modelName);
    loadOpts[0] = 0;
    loadOpts[1] = 3;
    loadOpts[2] = 0x1010001;
    BSModelDB_Demand_c92c0(Destination, (char**)&spmodel, loadOpts);
    NiAVObject* rc = spmodel;  // src: GUESS (medium)
    if (spmodel) {
        (*(long long*)&cloneMap->unk04) = 0;
        cloneMap->unk0C = 0;
        cloneMap->unk10 = g_TESBoundObject_Clone3D_77e20_data_2;
        cloneMap->unk20 = 0;
        *(long long*)((Struct_140277bb0_cloningProcess*)cloningProcess)->unk3C = 0;
        ((Struct_140277bb0_cloningProcess*)cloningProcess)->unk44 = 0;
        ((Struct_140277bb0_cloningProcess*)cloningProcess)->unk48 = g_TESBoundObject_Clone3D_77e20_data;
        ((Struct_140277bb0_cloningProcess*)cloningProcess)->unk58 = 0;
        ((Struct_140277bb0_cloningProcess*)cloningProcess)->unk60 = g_TES_ctor_int_3;
        ((Struct_140277bb0_cloningProcess*)cloningProcess)->unk64 = g_TESBoundObject_Clone3D_77e20_flag;
        ((Struct_140277bb0_cloningProcess*)cloningProcess)->unk70 = scale;
        ((Struct_140277bb0_cloningProcess*)cloningProcess)->unk6C = scale;
        ((Struct_140277bb0_cloningProcess*)cloningProcess)->unk68 = scale;
        NiAVObject* clonedObj = NiObject_Clone_dc920(spmodel, cloningProcess);  // src: GUESS (medium)
        NiAVObject* clonedNode = clonedObj;
        if (extraData->unk00)
            NiObjectNET_SetName((char*)clonedObj, extraData);
        result = clonedObj->AsFadeNode();
        if (!result) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            BSFadeNode* t = (BSFadeNode*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x158, 0, false);
            editorIdBuf = t;
            if (t)
                result = t->Construct_1414e5a20();
            else
                result = nullptr;
            ((NiNode*)result)->AttachChild(clonedNode, true);
        }
        char* editorId = (char*)form->GetFormEditorID();  // src: GUESS (high)
        char** editorIdStr = BSFixedString_ctor_b0f90((char**)&editorIdBuf, editorId);  // src: GUESS (medium)
        NiObjectNET_SetName((char*)result, editorIdStr);
        BSFixedString_Release((char**)&editorIdBuf);
        BSTArrayBase_ClearAndDeallocate((char*)&cloneMap->unk30);
        NiCloningProcess_TableType_NiObject_NiObject_dtor((char*)cloneMap);
        rc = spmodel;
    }
    if (rc && _InterlockedExchangeAdd((volatile long*)&rc->_refCount, -1) == 1)
        ((NiRefObject*)rc)->DeleteThis();
    return result;
}
