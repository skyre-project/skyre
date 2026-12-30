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
    unsigned char cloneMap[0x34];  // +08  src: GUESS (medium)
    unsigned char processMap[0x8];           // 3C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int unk44;                          // 44
    void* mapSentinel;                        // 48  src: GUESS (low)
    unsigned char _pad_50[0x8];
    long long unk58;                    // 58
    int copyType;                          // 60  src: GUESS (low) (field of NiCloningProcess)
    unsigned char appendChar;                // 64  src: GUESS (low) (field of NiCloningProcess)
    unsigned char _pad_65[0x3];
    float scaleX;                        // 68  src: GUESS (medium)
    float scaleY;                        // 6C  src: GUESS (medium)
    float scaleZ;                        // 70  src: GUESS (medium)
    unsigned char _pad_74[0x4];
};
static_assert(sizeof(Struct_140277bb0_cloningProcess) == 0x78, "Struct_140277bb0_cloningProcess layout");
}

// Opaque_140277bb0_unusedArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140277bb0_unusedArg;

namespace {
// Struct_140277bb0_extraData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140277bb0_extraData {
    void* name;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140277bb0_extraData) == 0x8, "Struct_140277bb0_extraData layout");
}

namespace {
// Struct_140277bb0_cloneMap: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140277bb0_cloneMap {
    unsigned char _pad_0[0x4];
    unsigned char capacityAndFree[0x8];           // 04  src: GUESS (low)
    int lastFreeIndex;                          // 0C  src: GUESS (low)
    void* sentinel;                        // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    long long entries;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x8];
    unsigned char processedArray[0x1];  // 30 only its address is used: extent unknown  src: GUESS (low)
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
        old = ((ModuleTls*)b)->memContext;
        ((ModuleTls*)b)->memContext = v;
    }
    ~TagScope() { ((ModuleTls*)base)->memContext = old; }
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
    Struct_140277bb0_cloneMap* cloneMap = (Struct_140277bb0_cloneMap*)&((Struct_140277bb0_cloningProcess*)cloningProcess)->cloneMap[0];  // src: GUESS (medium)
    BSFadeNode* editorIdBuf = nullptr;  // src: GUESS (low)

    strcpy_s(Destination, 0x104, str_Meshes_copy2);
    strcat_s(Destination, 0x104, modelName);
    loadOpts[0] = 0;
    loadOpts[1] = 3;
    loadOpts[2] = 0x1010001;
    BSModelDB_Demand_c92c0(Destination, (char**)&spmodel, loadOpts);
    NiAVObject* rc = spmodel;  // src: GUESS (medium)
    if (spmodel) {
        (*(long long*)&cloneMap->capacityAndFree) = 0;
        cloneMap->lastFreeIndex = 0;
        cloneMap->sentinel = g_TESBoundObject_Clone3D_77e20_data_2;
        cloneMap->entries = 0;
        *(long long*)((Struct_140277bb0_cloningProcess*)cloningProcess)->processMap = 0;
        ((Struct_140277bb0_cloningProcess*)cloningProcess)->unk44 = 0;
        ((Struct_140277bb0_cloningProcess*)cloningProcess)->mapSentinel = g_TESBoundObject_Clone3D_77e20_data;
        ((Struct_140277bb0_cloningProcess*)cloningProcess)->unk58 = 0;
        ((Struct_140277bb0_cloningProcess*)cloningProcess)->copyType = g_TES_ctor_int_3;
        ((Struct_140277bb0_cloningProcess*)cloningProcess)->appendChar = g_TESBoundObject_Clone3D_77e20_flag;
        ((Struct_140277bb0_cloningProcess*)cloningProcess)->scaleZ = scale;
        ((Struct_140277bb0_cloningProcess*)cloningProcess)->scaleY = scale;
        ((Struct_140277bb0_cloningProcess*)cloningProcess)->scaleX = scale;
        NiAVObject* clonedObj = NiObject_Clone_dc920(spmodel, cloningProcess);  // src: GUESS (medium)
        NiAVObject* clonedNode = clonedObj;
        if (extraData->name)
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
        BSTArrayBase_ClearAndDeallocate((char*)&cloneMap->processedArray);
        NiCloningProcess_TableType_NiObject_NiObject_dtor((char*)cloneMap);
        rc = spmodel;
    }
    if (rc && _InterlockedExchangeAdd((volatile long*)&rc->_refCount, -1) == 1)
        ((NiRefObject*)rc)->DeleteThis();
    return result;
}
