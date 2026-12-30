// BSFaceGenModel: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSFaceGenModel.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSFaceGenModel.cpp.
#include "types/BSResourceEntry.h"
#include "types/NiNode.h"
#include "types/NiAVObject.h"
#include "types/BSTriShape.h"
#include "types/BSGeometry.h"
#include "types/NiObject.h"
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/BSFaceGenModel.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "types/NiUpdateData.h"
#include "global_names.h"  // global names

namespace {
// Struct_1404357a0_AnimHandleGuard_base: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1404357a0_AnimHandleGuard_base {
    unsigned char _pad_0[0x30];
    unsigned int unk30;  // 30
};
static_assert(sizeof(Struct_1404357a0_AnimHandleGuard_base) == 0x34, "Struct_1404357a0_AnimHandleGuard_base layout");
}

namespace {
// Struct_1404357a0_newNif: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404357a0_newNif {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404357a0_newNif) == 0xC, "Struct_1404357a0_newNif layout");
}

namespace {
// Struct_1404357a0_oldNif: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404357a0_oldNif {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404357a0_oldNif) == 0xC, "Struct_1404357a0_oldNif layout");
}

namespace {
struct Struct_1404357a0_ctrl;
}

namespace {
// Struct_1404357a0_root: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404357a0_root {
    unsigned char _pad_0[0x122];
    unsigned short unk122;  // 122
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_1404357a0_root) == 0x128, "Struct_1404357a0_root layout");
}

namespace {
// Struct_1404357a0_sub130: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404357a0_sub130 {
    unsigned char _pad_0[0x20];
    Struct_1404357a0_ctrl* ctrl;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1404357a0_sub130) == 0x28, "Struct_1404357a0_sub130 layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_142079518[];
extern "C" char DAT_142079514[];
extern "C" unsigned int DAT_14331c600;
extern "C" unsigned char DAT_1420cedf4;
extern "C" char* DAT_1431e1180;
extern "C" void NiCloningProcess_TableType_NiObject_NiObject_dtor(char* self) noexcept;  // 14020ade0
extern "C" void BSTArrayBase_ClearAndDeallocate(char* self);  // 14020aea0
extern "C" unsigned long long BSFaceGenDB_TRI_Demand(const char* path, long long* pout, long long p3);  // 140427dc0
extern "C" void BSResource_EntryQueue_Push_2ee60(char* base, char* val, unsigned int param3);  // 14042ee60
extern "C" void BSResource_Entry_DecRef(char* p);  // 14042f1b0
extern "C" volatile signed __int32** BSTSmartPointer_assign_35c70(volatile signed __int32** smartPtr, volatile signed __int32* newObj);  // 140435c70
extern "C" void BSFaceGenModelMeshData_Release(char* p);  // 140435d30
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void NiAVObject_Update(void** self, void* arg);  // 140ee0930
extern "C" void NiObjectNET_RemoveAllExtraData_eb0f0(char* self);  // 140eeb0f0
extern "C" void NiObjectNET_RemoveAllControllers(char* self);  // 140eeb4f0
extern "C" int BSModelDB_Demand_c92c0(void* a, char** out, ...);  // 140fc92c0
namespace {

struct TagScope {
    unsigned int* slot;
    unsigned int old;
    __forceinline TagScope(unsigned int tag) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope() {
        *slot = old;
    }
};

struct DataObj {
    volatile long refCount;
    int pad4;
    void* nifRoot;
    char* controller;
    char* handle;
    void* unk20;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*) noexcept {}

    __forceinline DataObj()
        : refCount(0), nifRoot(nullptr), controller(nullptr), handle(nullptr), unk20(nullptr) {}
};

struct NifPtr {
    char* p;
    __forceinline NifPtr() : p(nullptr) {}
    __forceinline ~NifPtr() {
        if (p && _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)p)->_refCount, -1) == 1) {
            ((NiRefObject*)p)->DeleteThis();
        }
    }
};

// retail lays both helpers out 4-byte packed (the qword at +4, the pointer at +0x10; frames rsp+0x70 / +0xa0):
// natural alignment moved every field and their destructors freed the wrong words (heap corruption)
#pragma pack(push, 4)
struct SubA {
    char pad0[4];
    unsigned long long f4;
    unsigned int fC;
    void* f10;
    unsigned long long f18;
    unsigned long long f20;
    unsigned long long f28;

    __forceinline SubA() {
        f4 = 0;
        fC = 0;
        f10 = g_TESBoundObject_Clone3D_77e20_data_2;
        f20 = 0;
    }
    __forceinline ~SubA() noexcept {
        NiCloningProcess_TableType_NiObject_NiObject_dtor((char*)this);
    }
};

struct SubB {
    char pad0[4];
    unsigned long long f4;
    unsigned int fC;
    void* f10;
    unsigned long long f18;
    unsigned long long f20;
    unsigned int f28;
    unsigned char f2C;
    char pad2D[3];
    unsigned int f30;
    unsigned int f34;
    unsigned int f38;
    unsigned int pad3C;

    __forceinline SubB() {
        f4 = 0;
        fC = 0;
        f10 = g_TESBoundObject_Clone3D_77e20_data;
        f20 = 0;
        f28 = g_TES_ctor_int_3;
        f2C = g_TESBoundObject_Clone3D_77e20_flag;
        f38 = 0x3f800000;
        f34 = 0x3f800000;
        f30 = 0x3f800000;
    }
    __forceinline ~SubB() {
        BSTArrayBase_ClearAndDeallocate((char*)this);
    }
};

struct LoadContext {
    SubA a;
    SubB b;
};
#pragma pack(pop)
static_assert(sizeof(SubA) == 0x30 && sizeof(SubB) == 0x40, "retail layout");
static_assert(offsetof(SubB, f10) == 0x10 && offsetof(SubB, f28) == 0x28 && offsetof(SubB, f38) == 0x38, "retail layout");

struct NifLoadParams {
    unsigned int v0;
    unsigned int v1;
    unsigned int v2;
};

struct AnimLoadParams {
    unsigned int v0;
    unsigned char v4;
    unsigned char v5;
    unsigned short pad6;
};

struct AnimHandleGuard {
    long long h;
    __forceinline AnimHandleGuard() : h(0) {}
    __forceinline ~AnimHandleGuard() {
        BSResourceEntry* p = (BSResourceEntry*)h;
        if (p) {
            char* mgr = g_BSResource_EntryDB_BSFaceGenDB_pInstance;
            unsigned int cur = p->refCount;
            for (;;) {
                unsigned int expected = cur;
                if (cur == 0x30000001u) {
                    cur = _InterlockedCompareExchange((volatile long*)&p->refCount, 0x40000000, cur);
                    if (cur == expected) {
                        char* base = mgr + 0x1f8;
                        unsigned int arg3 = *(unsigned int*)&((Struct_1404357a0_AnimHandleGuard_base*)base)->unk30 + 1;
                        BSResource_EntryQueue_Push_2ee60(base, (char*)p, arg3);
                        break;
                    }
                } else {
                    cur = _InterlockedCompareExchange((volatile long*)&p->refCount, cur - 1, cur);
                    if (cur == expected)
                        break;
                }
            }
        }
    }
};

}

// sub_1404357a0  name: BSFaceGenModel::LoadModelMesh  // src: FO4_PDB (?LoadModelMesh@BSFaceGenModel@@AEAA_NPEBD0_N10@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstruct sub_1404357a0: initializes NIF/animation data and loads optional animation handle
bool BSFaceGenModel::LoadModelMesh(void* modelDB /* src: GUESS (medium) */, const char* animPath /* src: GUESS (medium) */, bool animFlag /* src: GUESS (low) */) {
    SKD_FN(1404357a0);
    bool ok = true;
    if (!this->modelMeshData) {
        TagScope tagScope(0x53);

        DataObj* obj = new DataObj();
        DataObj* oldObj = (DataObj*)this->modelMeshData;
        if (obj != oldObj) {
            if (obj)
                _InterlockedIncrement(&obj->refCount);
            *(DataObj**)&this->modelMeshData = obj;
            BSFaceGenModelMeshData_Release((char*)oldObj);
        }

        if (modelDB) {
            NifPtr nif;
            NifLoadParams lparams;
            lparams.v0 = 0;
            lparams.v1 = 3;
            lparams.v2 = 0x1010100;

            if (BSModelDB_Demand_c92c0(modelDB, &nif.p, &lparams)) {
                ok = false;
            } else {
                LoadContext ctx;

                DataObj* d = (DataObj*)this->modelMeshData;
                Struct_1404357a0_oldNif* oldNif = (Struct_1404357a0_oldNif*)d->nifRoot;
                Struct_1404357a0_newNif* newNif = (Struct_1404357a0_newNif*)nif.p;
                if ((char*)oldNif != (char*)newNif) {
                    if (newNif)
                        _InterlockedIncrement((volatile long*)&newNif->refCount);
                    d->nifRoot = newNif;
                    if (oldNif && _InterlockedExchangeAdd((volatile long*)&oldNif->refCount, -1) == 1) {
                        ((NiRefObject*)oldNif)->DeleteThis();
                    }
                }

                DataObj* meshObj = (DataObj*)this->modelMeshData;
                NiNode* root = (NiNode*)meshObj->nifRoot;
                if (root) {
                    unsigned int count = root->children.freeIdx;
                    unsigned int idx = 0;
                    if (count) {
                        size_t offset = 0;
                        do {
                            volatile signed __int32** ctrlSlot = (volatile signed __int32**)&meshObj->controller;
                            if (*ctrlSlot)
                                break;
                            char* arr = (char*)((NiNode*)meshObj->nifRoot)->children.data;
                            NiObject* elem = (NiObject*)*(char**)(arr + offset);
                            if (elem) {
                                volatile signed __int32* res = (volatile signed __int32*)elem->AsTriShape();
                                BSTSmartPointer_assign_35c70(ctrlSlot, res);
                                meshObj = (DataObj*)this->modelMeshData;
                            }
                            ++idx;
                            offset += 8;
                        } while (idx < count);
                        ok = true;
                    }

                    if (meshObj->controller) {
                        NiObjectNET_RemoveAllControllers(meshObj->controller);
                        NiObjectNET_RemoveAllExtraData_eb0f0(((DataObj*)this->modelMeshData)->controller);
                        DataObj* ctrlObj = (DataObj*)this->modelMeshData;
                        char* ctrl = ctrlObj->controller;
                        Struct_1404357a0_sub130* sub130 = (Struct_1404357a0_sub130*)*(char**)&((BSGeometry*)ctrl)->skinInstance;
                        if (sub130) {
                            *(char**)&sub130->ctrl = ctrl;
                            ctrlObj = (DataObj*)this->modelMeshData;
                        }
                        ((NiAVObject*)ctrlObj->controller)->flags |= 2u;
                    } else {
                        ok = false;
                    }

                    NiUpdateData update = {0.0f, 0};
                    NiAVObject_Update((void**)nif.p, &update);
                }
            }
        }

        if (ok && animPath) {
            AnimLoadParams aparams;
            DataObj* d = (DataObj*)this->modelMeshData;
            aparams.v0 = ((BSTriShape*)d->controller)->vertexCount;
            aparams.v4 = animFlag ? 1 : 0;
            aparams.v5 = 0;

            AnimHandleGuard hguard;
            if (!BSFaceGenDB_TRI_Demand(animPath, &hguard.h, (long long)&aparams)) {
                DataObj* animObj = (DataObj*)this->modelMeshData;
                char* oldH = animObj->handle;
                char* newH = (char*)hguard.h;
                if (newH != oldH) {
                    hguard.h = 0;
                    animObj->handle = newH;
                    BSResource_Entry_DecRef(oldH);
                }
            }
        }
    }
    return ok;
}
