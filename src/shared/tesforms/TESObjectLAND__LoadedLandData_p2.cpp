// TESObjectLAND__LoadedLandData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESObjectLAND__LoadedLandData.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with TESObjectLAND__LoadedLandData.cpp.
#include "types/TESObjectLAND__LoadedLandData.h"
#include "types/NiRefObject.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "polymorphic_object.h"
#include "global_names.h"  // global names
struct MemoryManager;
struct Mopp;
struct RefObj;
extern "C" long long NiPointerRelease_b5fc0(void* a1);
extern "C" void hkpMoppCode_dtor_b6050(void* s);
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);
extern "C" void operator_delete_sized(__int64 aw1);
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void* DAT_14207b800;
extern "C" unsigned int DAT_1431dee80;
extern "C" unsigned int DAT_1431dee84;
extern "C" char* DAT_1431dee88;
extern "C" void* DAT_1431dee98;
extern "C" void* DAT_1431deea0[4];
extern "C" char DAT_1431deec0[];
extern "C" void* DAT_1431deee0;
extern "C" void* DAT_1431deee8;
extern "C" void* DAT_1431deef0;
extern "C" void* DAT_1431deef8;
extern "C" void* DAT_1431def00;
extern "C" void* DAT_1431def08;
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
namespace {

struct RefCounted {
    void** vftable;
    volatile long refCount;
};

__forceinline void ReleaseRefPtr(RefCounted*& ptr) noexcept {
    RefCounted* p = ptr;
    if (p) {
        if (_InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((NiRefObject*)p)->DeleteThis();
        }
    }
}

__forceinline void ClearRefPtr(RefCounted*& ptr) {
    RefCounted* p = ptr;
    if (p) {
        ptr = nullptr;
        if (_InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((NiRefObject*)p)->DeleteThis();
        }
    }
}

__forceinline void FreeMM(void* p) noexcept {
    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    MemoryManager_Instance_cbuffer.Deallocate(p, false);
}

struct Node {
    char pad0[0x4860];
    RefCounted* refs[4];
    RefCounted* ref4880;
    char pad4888[0x4970 - 0x4888];
    char sub4970[0x49b0 - 0x4970];
    RefCounted* ref49b0;
    char pad49b8[0x49c8 - 0x49b8];
    Node* next;

    ~Node() noexcept {
        ReleaseRefPtr(ref49b0);
        hkpMoppCode_dtor_b6050(sub4970);
        ReleaseRefPtr(ref4880);
        CRT_EHVectorDestructorIterator(refs, 8, 4, (void (*)(void*))NiPointerRelease_b5fc0);
    }

    static void operator delete(void* p) noexcept {
        operator_delete_sized((__int64)p);
    }
};

struct TagGuard {
    unsigned* slot;
    unsigned old;
    __forceinline TagGuard(unsigned* s, unsigned v) noexcept : slot(s), old(*s) {
        *s = v;
    }
    __forceinline ~TagGuard() noexcept {
        *slot = old;
    }
};

}

// sub_1402b4490  name: TESObjectLAND::LoadedLandData::KillSDM  // src: FO4_PDB (order: between 1402b3ce0 and 1402b4f70; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 633, here 895)
// sub_1402b4490: destroys the DAT_1431dee88 node list and frees related global buffers
// static
void TESObjectLAND__LoadedLandData::KillSDM() {
    SKD_FN(1402b4490);
    unsigned* tlsSlot = &core1_tlsAllocTag;
    TagGuard outerTag(tlsSlot, 0x6C);

    Node* cur = (Node*)g_TESObjectLAND_LoadedLandData_KillSDM_pNode;
    while (cur) {
        Node* node = cur;
        cur = cur->next;

        unsigned prevTag = *tlsSlot;
        *tlsSlot = 0x6C;

        RefCounted** it = node->refs;
        size_t count = 4;
        do {
            ClearRefPtr(*it);
            ++it;
            --count;
        } while (count);

        ClearRefPtr(node->ref49b0);

        *tlsSlot = 0x39;
        hkReferencedObject_RemoveReference((RefObj*)node->sub4970);
        *tlsSlot = prevTag;

        delete node;
    }

    g_TESObjectLAND_LoadedLandData_count_2 = 0;
    g_TESObjectLAND_LoadedLandData_count = 0;
    g_TESObjectLAND_LoadedLandData_KillSDM_pNode = nullptr;
    g_TESObjectLAND_LoadedLandData_ptr = &g_TESObjectLAND_LoadedLandData_KillSDM_pNode;

    if (pDefText) {
        ((PolymorphicObject*)pDefText)->DeletingDtor(1);
    }
    pDefText = nullptr;

    if (pDefTextTexSet) {
        ((PolymorphicObject*)pDefTextTexSet)->DeletingDtor(1);
    }
    pDefTextTexSet = nullptr;

    FreeMM(pDefTriListBLOCK);
    FreeMM(pDefColorBLOCK);
    FreeMM(pDefNormalBLOCK);
    FreeMM(pDefTextureBLOCK);
    FreeMM(pDefNormalSetBLOCK);

    pDefTriListBLOCK = nullptr;
    pDefColorBLOCK = nullptr;
    pDefNormalBLOCK = nullptr;
    pDefTextureBLOCK = nullptr;
    pDefNormalSetBLOCK = nullptr;

    void** p = g_TESObjectLAND_LoadedLandData_data;
    do {
        FreeMM(*p);
        *p++ = nullptr;
    } while ((char*)p < g_TESObjectLAND_LoadedLandData_vector);
}
