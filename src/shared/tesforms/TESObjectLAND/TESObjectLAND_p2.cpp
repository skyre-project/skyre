// TESObjectLAND: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESObjectLAND.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with TESObjectLAND.cpp.
#include "types/FORM_GROUP.h"
#include "polymorphic_object.h"
#include "types/MemoryManager.h"
#include "types/TESObjectCELL.h"
#include "types/TESObjectLAND.h"
#include "types/QueuedReference.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1402aa390_out: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402aa390_out {
    unsigned char _pad_0[0xC];
    unsigned char groupType[0x4];  // 0C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1402aa390_out) == 0x10, "Struct_1402aa390_out layout");
}
extern "C" char DAT_142078250[];
extern "C" int TESObjectCELL_GetGroupSubBlockKey(TESObjectCELL* obj);  // 1402b96b0
namespace {
struct IAllocatorFunctor {
    void* vftable;
};

struct ScrapArray {
    void* unk0;
    void** data;
    unsigned cap;
    unsigned pad14;
    unsigned size;
};
}
extern "C" void TESModel_QueueChildData(char* self, QueuedReference* ref, unsigned a3);  // 1401eb580
extern "C" char* BGSQueuedGrassModelHandles_ctor(char* self, unsigned char aePriority, void* apParent);  // 140206560
extern "C" void BGSQueuedGrassModelHandles_AddRequest(char* owner, void* ref, void* desc);  // 1402065d0
extern "C" char* TESLandTexture_GetGrassList(char* a);  // 1402b6f90
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" void QueuedFile_QueueMe(char* self);  // 140fc7a60
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417efb40[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" __declspec(thread) unsigned tls_textureReadLevel;
namespace {
struct Node {
    void* val;
    Node* next;
};

struct FunctorScope : IAllocatorFunctor {
    void* alloc;
    __forceinline FunctorScope(void* a) {
        vftable = vtbl_1417efb40;
        alloc = a;
    }
    __forceinline ~FunctorScope() {
        vftable = vtbl_1417e1408;
    }
};

struct ScrapArrayGuard : ScrapArray {
    __forceinline ScrapArrayGuard() {
        unk0 = 0;
        data = 0;
        cap = 0;
        BSTArrayBase_ctor((char*)&size);
    }
    __forceinline ~ScrapArrayGuard() {
        if (data) {
            BSScrapArrayAllocator_Deallocate(this);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
    }
    __forceinline unsigned Find(void* const* pv, unsigned n) {
        unsigned idx = 0xFFFFFFFF;
        unsigned i = 0;
        if (n) {
            void** p = data;
            do {
                if (idx != 0xFFFFFFFF)
                    break;
                idx = i;
                if (*p != *pv)
                    idx = 0xFFFFFFFF;
                ++i;
                ++p;
            } while (i < n);
        }
        return idx;
    }
    __forceinline void PushUnique(Node* node, unsigned& n) {
        if (Find(&node->val, n) == 0xFFFFFFFF) {
            FunctorScope f(this);
            unsigned idx = BSTArrayBase_AddUninitialized(&size, &f, cap, 8);
            if (idx != 0xFFFFFFFF) {
                data[idx] = node->val;
            }
            n = size;
        }
    }
};

struct JobObj {
    void (**vftable)(JobObj*, unsigned);
    volatile long refCount;
    char pad[0x7C];

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
};

struct JobPtr {
    JobObj* p;
    __forceinline JobPtr(JobObj* obj) : p(obj) {
        if (p)
            _InterlockedIncrement(&p->refCount);
    }
    __forceinline ~JobPtr() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1)
            ((PolymorphicObject*)p)->DeletingDtor(1);
    }
};
}
namespace {
struct Scratch {
    float v4[12];
    long long v5;
    int v6;
    char tail[0x10];  // sub_1402aeef0's output is 0x50 (writes to +0x4e; retail room 0x50)
};
}

// sub_1402aa390  name: TESObjectLAND::CreateGroupData  // src: COMMONLIB (vtable slot 0x31: void CreateGroupData(FORM* a_form, FORM_GROUP* a_group) override)
// sub_1402aa390 -- fill a 0x14-byte result record from a query: *out = 0 first; if query record p3 kind
// 3/5 and its id matches sub_1402b96b0((TESObjectCELL*)(p1->+0x30)) -> record kind 6; if kind 6 and id matches
// p1->+0x30->+0x14 -> record kind 9. Writes out[0]=DAT_142078250 (type dword), out[1]=0.
void TESObjectLAND::CreateGroupData(FORM* apOutGroupFORM /* name src: FO4_PDB */, FORM_GROUP* apParentGroup /* name src: FO4_PDB */) {
    SKD_FN(1402aa390);
    unsigned int* out = (unsigned int*)apOutGroupFORM;
    FORM_GROUP* query = apParentGroup;
    if (!out)
        return;
    *out = 0;
    if (!query)
        return;
    int kind = query->groupData.formID;  // src: GUESS (medium)
    TESObjectCELL* cell = this->parentCell;  // src: GUESS (medium)
    int objId = cell->formID;  // src: GUESS (medium)
    if (kind == 3 || kind == 5) {
        int id = TESObjectCELL_GetGroupSubBlockKey(cell);  // src: GUESS (medium)
        if ((int)query->groupData.flags != id)
            return;
        *out = *(unsigned int*)g_TESObjectCELL_CreateGroupData_int;
        *(unsigned long long*)((Struct_1402aa390_out*)out)->groupType = 6;
        out[2] = objId;
    } else {
        if (kind != 6)
            return;
        if ((int)query->groupData.flags != objId)
            return;
        *out = *(unsigned int*)g_TESObjectCELL_CreateGroupData_int;
        out[3] = 9;
        out[2] = this->parentCell->formID;
        out[4] = 0;
    }
    out[1] = 0;
}

// sub_1402af750  name: TESObjectLAND::PreloadGrassData  // src: FO4_PDB (order: between 1402aeef0 and 1402b0850; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 900, here 967)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1402af750: collects unique cell/grid entries from two pointer tables and dispatches a refcounted job over them
void TESObjectLAND::PreloadGrassData(QueuedReference* ref /* src: GUESS (medium) */) {
    SKD_FN(1402af750);
    if (!this->loadedData)
        return;

    ScrapArrayGuard arr;
    unsigned n = arr.size;

    size_t off = 0x4890;
    size_t outer = 4;
    size_t outerLeft = outer;
    do {
        char* p = *(char**)((char*)this->loadedData + off);
        if (p) {
            Node* node = (Node*)TESLandTexture_GetGrassList(p);
            for (n = arr.size; node; node = node->next) {
                if (!node->next && !node->val)
                    break;
                arr.PushUnique(node, n);
            }
        }
        off += 8;
    } while (--outerLeft);

    off = 0x48B0;
    do {
        size_t innerLeft = 6;
        do {
            char* p = *(char**)((char*)this->loadedData + off);
            if (p) {
                Node* node = (Node*)TESLandTexture_GetGrassList(p);
                for (n = arr.size; node; node = node->next) {
                    if (!node->next && !node->val)
                        break;
                    arr.PushUnique(node, n);
                }
            }
            off += 8;
        } while (--innerLeft);
    } while (--outer);

    if (n) {
        unsigned tlsVal = tls_textureReadLevel;
        unsigned ctx[3];
        ctx[0] = 1;
        ctx[1] = tlsVal;
        ctx[2] = outer;

        JobObj* raw = (JobObj*)JobObj::operator new(0x88);
        JobObj* job;
        if (raw) {
            if (ref) {
                unsigned char b = (ref->taskKey) >> 16;
                job = (JobObj*)BGSQueuedGrassModelHandles_ctor((char*)raw, b, ref);
            } else {
                job = (JobObj*)BGSQueuedGrassModelHandles_ctor((char*)raw, 0, ref);
            }
        } else {
            job = 0;
        }

        JobPtr guard(job);
        for (unsigned j = 0; j < arr.size; ++j) {
            TESModel_QueueChildData((char*)arr.data[j] + 0x30, ref, tlsVal);
            BGSQueuedGrassModelHandles_AddRequest((char*)job, arr.data[j], ctx);
        }
        QueuedFile_QueueMe((char*)job);
    }
}

// sub_1402aa9b0  name: TESObjectLAND::AssignTexture  // src: FO4_PDB (order: between 1402aa390 and 1402aafe0; bytes alike, no other candidate close, callees or strings agree; FO4 size 42, here 59)
// sub_1402aa9b0: zero a local 0x30-byte scratch block, call sub_1402aeef0(a1, buf, a2, 8); on success OR 4 into a1->[+0x28].
// sub_1402aeef0 is TESObjectLAND::GetCoordData.
unsigned long long TESObjectLAND::AssignTexture(float* pos /* src: GUESS (low) */) {
    SKD_FN(1402aa9b0);
    Scratch scratch;  // src: GUESS (medium)
    scratch.v5 = 0;
    scratch.v6 = 0;
    unsigned long long result = this->GetCoordData(scratch.v4, pos, 8u);  // src: GUESS (medium)
    // success flag is OR'd into the object's flags word at +0x28
    if ((unsigned char)result)
        this->data.flags |= 4u;
    return result;
}
