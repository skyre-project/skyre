// name: hkDeepCopier_CopyObjectRecursive  // src: GUESS (confidence: medium) (copies the members of a reflected object and the objects it points to, each once, by the pointer map)
// Reconstruct sub_140b2d560: recursively clones Havok reflected object fields and sub-objects
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkaDefaultAnimationControl.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b2d560_data: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_140b2d560_data {
    unsigned char _pad_0[0x50];
    char* node;  // 50  src: GUESS (medium)
};
}

namespace {
// Struct_140b2d560_a3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b2d560_a3 {
    unsigned char _pad_0[0xC];
    int hashMask;  // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_140b2d560_a3) == 0x10, "Struct_140b2d560_a3 layout");
}

namespace {
// Struct_140b2d560_memberPtr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b2d560_memberPtr {
    unsigned char _pad_0[0x88];
    char* animationControl;  // 88  src: GUESS (medium)
    unsigned char _pad_90[0x10];
    char* unkA0;                        // A0
    char* unkA8;                        // A8
};
static_assert(sizeof(Struct_140b2d560_memberPtr) == 0xB0, "Struct_140b2d560_memberPtr layout");
}

namespace {
// Struct_140b2d560_dstMember: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b2d560_dstMember {
    unsigned char _pad_0[0xA0];
    void* unkA0;                        // A0
    void* unkA8;                        // A8
};
static_assert(sizeof(Struct_140b2d560_dstMember) == 0xB0, "Struct_140b2d560_dstMember layout");
}

// hkaDefaultAnimationControl in sub_140b2d560: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

namespace {
// Struct_140b2d560_subObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b2d560_subObj {
    unsigned char _pad_0[0x38];
    long long binding;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b2d560_subObj) == 0x40, "Struct_140b2d560_subObj layout");
}

namespace {
// Struct_140b2d560_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b2d560_a1 {
    unsigned char _pad_0[0x80];
    void* rootGenerator;  // 80  src: GUESS (medium)
    unsigned char _pad_88[0x30];
    void* eventIdMap;                        // B8  src: GUESS (medium)
    void* attributeIdMap;                        // C0  src: GUESS (medium)
    void* variableIdMap;                        // C8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b2d560_a1) == 0xD0, "Struct_140b2d560_a1 layout");
}

namespace {
struct RefObj;
struct Map;

struct HkArray {
    char* data;
    int size;
    int capacityAndFlags;
};
}

extern "C" void* DAT_1420bce08[];
extern "C" unsigned int DAT_14325a844;
extern "C" char DAT_14325bc70[];
extern "C" char DAT_14325cf30[];
extern "C" char DAT_14325f9f0[];
extern "C" void* DAT_143260f70;

extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" int hkMapBase_findKey(Map* m, unsigned long long key);  // 140aa6700
extern "C" unsigned long long hkMapBase_insert_a6a60(Map* m, void* alloc, unsigned long long key, unsigned long long val);  // 140aa6a60
extern "C" char* hkClass_isSuperClass(char* self, char* out, char* startClass);  // 140ab1720
extern "C" void hkbBehaviorGraph_setEventIdMap(char* self, void* p);  // 140acd790
extern "C" void hkbBehaviorGraph_setAttributeIdMap(char* self, void* p);  // 140acd7e0
extern "C" void hkbBehaviorGraph_setVariableIdMap(char* self, void* p);  // 140acd830
extern "C" void hkbClipGenerator_setAnimationControl(char* self, void* p);  // 140ae96c0
extern "C" void hkbUtils_collectNodesLeafFirst(void* node, void* graph, void* flags, void* nodeInfos, long long context);  // 140aef720
extern "C" long long* hkaDefaultAnimationControl_ctor_f5ca0(long long* self, long long a, char flag, unsigned c);  // 140bf5ca0

extern "C" void sub_140b2d560(Struct_140b2d560_a1* graph /* src: GUESS (medium) */, char* dstBase /* src: GUESS (medium) */, Map* visited /* src: GUESS (medium) */) {
    char* dst = dstBase;
    if (hkMapBase_findKey(visited, (unsigned long long)graph) > ((Struct_140b2d560_a3*)visited)->hashMask) {
        hkMapBase_insert_a6a60(visited, hkContainerHeapAllocator_s_alloc, (unsigned long long)graph, 1);
        hkbBehaviorGraph_setEventIdMap(dst, graph->eventIdMap);
        hkbBehaviorGraph_setAttributeIdMap(dst, graph->attributeIdMap);
        hkbBehaviorGraph_setVariableIdMap(dst, graph->variableIdMap);

        HkArray arr;
        arr.data = nullptr;
        arr.size = 0;
        arr.capacityAndFlags = 0x80000000u;

        hkbUtils_collectNodesLeafFirst(graph->rootGenerator, graph, nullptr, &arr, 0);

        int idx = 0;
        if (arr.size > 0) {
            long long offset = 0;
            do {
                void* reg = (*(void*(__fastcall**)(void*))(*(char**)hkSingleton_hkBuiltinTypeRegistry_s_instance + 0x28))(hkSingleton_hkBuiltinTypeRegistry_s_instance);
                char* typeInfo = (*(char*(__fastcall**)(void*, void*))(*(char**)reg + 0x20))(
                    reg, *(void**)&((Struct_140b2d560_data*)((char*)arr.data + offset))->node);

                char tmp0;
                char tmp1;
                char tmp2;
                if (*hkClass_isSuperClass(hkbClipGeneratorClass, &tmp0, typeInfo)) {
                    Struct_140b2d560_memberPtr* memberPtr = (Struct_140b2d560_memberPtr*)((Struct_140b2d560_data*)((char*)arr.data + offset))->node;
                    Struct_140b2d560_subObj* subObj = (Struct_140b2d560_subObj*)memberPtr->animationControl;
                    if (subObj) {
                        char* dstMember = dst + ((int)(intptr_t)memberPtr - (int)(intptr_t)graph);
                        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
                        hkMemoryAllocator* mem = tls->heap;
                        hkaDefaultAnimationControl* allocated = (hkaDefaultAnimationControl*)(long long*)mem->blockAlloc(0xC0);
                        allocated->memSizeAndFlags = 0xC0;
                        long long* cloned = hkaDefaultAnimationControl_ctor_f5ca0((long long*)allocated, subObj->binding, 1, 0xFFFFFFFFu);
                        hkbClipGenerator_setAnimationControl(dstMember, cloned);
                        hkReferencedObject_RemoveReference((RefObj*)cloned);
                        dst = dstBase;
                    }
                } else if (*hkClass_isSuperClass(hkbSequenceClass, &tmp1, typeInfo)) {
                    Struct_140b2d560_memberPtr* memberPtr = (Struct_140b2d560_memberPtr*)((Struct_140b2d560_data*)((char*)arr.data + offset))->node;
                    Struct_140b2d560_dstMember* dstMember = (Struct_140b2d560_dstMember*)(dst + ((int)(intptr_t)memberPtr - (int)(intptr_t)graph));

                    char* refA8 = memberPtr->unkA8;
                    if (refA8)
                        hkReferencedObject_AddReference(refA8);
                    RefObj* oldA8 = (RefObj*)dstMember->unkA8;
                    if (oldA8)
                        hkReferencedObject_RemoveReference(oldA8);
                    dstMember->unkA8 = refA8;

                    char* refA0 = memberPtr->unkA0;
                    if (refA0)
                        hkReferencedObject_AddReference(refA0);
                    RefObj* oldA0 = (RefObj*)dstMember->unkA0;
                    if (oldA0)
                        hkReferencedObject_RemoveReference(oldA0);
                    dstMember->unkA0 = refA0;

                    dst = dstBase;
                } else if (*hkClass_isSuperClass(hkbBehaviorGraphClass, &tmp2, typeInfo)) {
                    char* memberPtr = ((Struct_140b2d560_data*)((char*)arr.data + offset))->node;
                    char* dstMember = dst + (*(int*)&((Struct_140b2d560_data*)((char*)arr.data + offset))->node - (int)(intptr_t)graph);
                    sub_140b2d560((Struct_140b2d560_a1*)memberPtr, dstMember, visited);
                }

                offset += 0x90;
                ++idx;
            } while (idx < arr.size);
        }

        int cap = arr.capacityAndFlags;
        arr.size = 0;
        if (cap >= 0) {
            ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(arr.data, (cap & 0x3FFFFFFF) * 0x90u);
        }
    }
}
