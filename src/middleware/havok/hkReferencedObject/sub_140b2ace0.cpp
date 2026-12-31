// name: hkbBehaviorLinkingUtils::linkBehaviors  // src: FO4_PDB (hkbBehaviorLinkingUtils::linkBehaviors, obj order: same position between paired neighbours, sim 0.88)
// sub_140b2ace0: initializes character data, bones, and ragdoll/behavior bindings across a character array
#include "types/hkbBehaviorGraphData.h"
#include "types/hkbBehaviorGraph.h"
#include "types/hkbSequence.h"
#include "types/hkbSymbolLinker.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b2ace0_data: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140b2ace0_data {
    unsigned char _pad_0[0x50];
    char* node;  // 50  src: GUESS (medium)
};
}

namespace {
// Struct_140b2ace0_base: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b2ace0_base {
    unsigned char _pad_0[0x50];
    void* node;  // 50  src: GUESS (medium)
};
}

namespace {
// Struct_140b2ace0_DAT_1420bce08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b2ace0_DAT_1420bce08 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b2ace0_DAT_1420bce08) == 0x28, "Struct_140b2ace0_DAT_1420bce08 layout");
}

namespace {
struct ArrData {
    void* data;
    int size;
    unsigned int capAndFlags;
};

struct Map {
    void* data;
    int numElem;
    int hashMod;
};

struct Alloc140aa66b0 {
    void (**vtbl)();
};
}  // namespace

extern "C" void* DAT_1420bce08;
extern "C" char DAT_14325bc70[];
extern "C" char DAT_14325f9f0[];
extern "C" void* DAT_143260f70;

extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" void hkMapBase_dtor(void* a1);  // 140aa6510
extern "C" void hkMapBase_clearAndDeallocate_a66b0(unsigned long long* arr, Alloc140aa66b0* alloc);
extern "C" int hkMapBase_findKey(Map* m, unsigned long long key);  // 140aa6700
extern "C" unsigned long long hkMapBase_insert_a6a60(Map* m, void* alloc, unsigned long long key, unsigned long long val);  // 140aa6a60
extern "C" char* hkClass_isSuperClass(char* self, char* out, char* startClass);  // 140ab1720
extern "C" void hkbUtils_collectNodesLeafFirst(void* node, long long graph, int flags, ArrData* nodeInfos, long long context);  // 140aef720
extern "C" void hkbBehaviorLinkingUtils_linkBehaviorAttributes(hkbBehaviorGraph* behavior, hkbSymbolLinker* linker);  // 140b2b080
extern "C" void hkbBehaviorLinkingUtils_linkBehaviorVariables(hkbBehaviorGraph* behavior, hkbSymbolLinker* linker);  // 140b2b0e0
extern "C" void hkbBehaviorLinkingUtils_linkBehaviorEvents(hkbBehaviorGraph* behavior, hkbSymbolLinker* linker);  // 140b2b140
extern "C" void hkbBehaviorLinkingUtils_linkSequenceVariables(hkbSequence* sequence, hkbSymbolLinker* variableLinker);  // 140b2b1a0
extern "C" void hkbBehaviorLinkingUtils_linkSequenceEvents(hkbSequence* sequence, hkbSymbolLinker* eventLinker);  // 140b2b290
extern "C" void hkbBehaviorLinkingUtils_linkBehaviorCharacterProperties(hkbBehaviorGraph* behavior, hkbSymbolLinker* linker);  // 140b2b360
extern "C" void hkbBehaviorLinkingUtils_linkSubBehavior(hkbBehaviorGraph* rootBehavior, hkbBehaviorGraph* subBehavior, hkbSymbolLinker* attributeLinker, hkbSymbolLinker* variableLinker, hkbSymbolLinker* eventLinker, hkbSymbolLinker* characterPropertyLinker);  // 140b2cea0

extern "C" void sub_140b2ace0(ArrData* behaviorsToBeLinked /* name src: FO4_PDB */, hkbSymbolLinker* attributeLinker /* name src: FO4_PDB */, hkbSymbolLinker* variableLinker /* name src: FO4_PDB */, hkbSymbolLinker* eventLinker /* name src: FO4_PDB */, hkbSymbolLinker* characterPropertyLinker /* name src: FO4_PDB */) {
    char** items = (char**)behaviorsToBeLinked->data;
    int idx = 0;
    hkbBehaviorGraph* first = (hkbBehaviorGraph*)items[0];
    first->isLinked = 1;

    Map map;
    map.data = nullptr;
    map.numElem = 0;
    map.hashMod = -1;

    ArrData deferred;
    deferred.data = nullptr;
    deferred.size = 0;
    deferred.capAndFlags = 0x80000000;

    if (behaviorsToBeLinked->size > 0) {
        int64_t i = 0;
        do {
            ArrData children;
            children.data = nullptr;
            children.size = 0;
            children.capAndFlags = 0x80000000;

            hkbBehaviorGraph* cur = (hkbBehaviorGraph*)((char**)behaviorsToBeLinked->data)[i];
            cur->isLinked = 1;
            if (i != 0) {
                hkbBehaviorLinkingUtils_linkSubBehavior(first, cur, attributeLinker, variableLinker, eventLinker, characterPropertyLinker);
            } else {
                hkbBehaviorGraphData* subObj = cur->data;
                if (subObj && subObj->stringData) {
                    if (attributeLinker)
                        hkbBehaviorLinkingUtils_linkBehaviorAttributes(cur, attributeLinker);
                    if (variableLinker)
                        hkbBehaviorLinkingUtils_linkBehaviorVariables(cur, variableLinker);
                    if (eventLinker)
                        hkbBehaviorLinkingUtils_linkBehaviorEvents(cur, eventLinker);
                    if (characterPropertyLinker)
                        hkbBehaviorLinkingUtils_linkBehaviorCharacterProperties(cur, characterPropertyLinker);
                }
            }

            hkbUtils_collectNodesLeafFirst(cur->rootGenerator, 0, 0, &children, 0);
            hkMapBase_insert_a6a60(&map, &hkContainerHeapAllocator_s_alloc, (unsigned long long)cur, 1);

            if (children.size > 0) {
                int j = 0;
                int64_t offset = 0;
                do {
                    void* mgr = hkSingleton_hkBuiltinTypeRegistry_s_instance;
                    void* obj = (*(void*(__fastcall**)(void*))(*(uintptr_t*)mgr + 0x28))(mgr);
                    char* childPtr = ((Struct_140b2ace0_data*)((char*)children.data + offset))->node;
                    char* res = (*(char*(__fastcall**)(void*, char*))(*(uintptr_t*)obj + 0x20))(obj, childPtr);

                    char flag1;
                    char flag2;
                    if (*hkClass_isSuperClass(hkbBehaviorGraphClass, &flag1, res)) {
                        char* target = ((Struct_140b2ace0_data*)((char*)children.data + offset))->node;
                        if (target) {
                            int found = hkMapBase_findKey(&map, (unsigned long long)target);
                            if (found > map.hashMod) {
                                hkMapBase_insert_a6a60(&map, &hkContainerHeapAllocator_s_alloc, (unsigned long long)target, 1);
                                hkbBehaviorLinkingUtils_linkSubBehavior(first, (hkbBehaviorGraph*)target, attributeLinker, variableLinker, eventLinker, characterPropertyLinker);
                            }
                        }
                    } else if (*hkClass_isSuperClass(hkbSequenceClass, &flag2, res)) {
                        int curSize = deferred.size;
                        char* base = (char*)children.data;
                        if (curSize == (int)(deferred.capAndFlags & 0x3FFFFFFF)) {
                            hkArrayUtil_reserveMore((void***)&hkContainerHeapAllocator_s_alloc, &deferred, 8);
                            curSize = deferred.size;
                        }
                        ((void**)deferred.data)[curSize] = ((Struct_140b2ace0_base*)((char*)base + offset))->node;
                        ++deferred.size;
                    }
                    ++j;
                    offset += 0x90;
                } while (j < children.size);
            }

            int cap = children.capAndFlags;
            children.size = 0;
            if (cap >= 0) {
                (*(void(__fastcall**)(void*, void*, unsigned int))((Struct_140b2ace0_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->unk20)(
                    &hkContainerHeapAllocator_s_alloc,
                    children.data,
                    (cap & 0x3FFFFFFF) * 0x90);
            }
            children.data = nullptr;
            children.capAndFlags = 0x80000000;

            ++i;
            ++idx;
        } while (idx < behaviorsToBeLinked->size);
    }

    int defCap = deferred.capAndFlags;
    char** defData = (char**)deferred.data;
    if (deferred.size > 0) {
        int k = 0;
        int64_t off = 0;
        do {
            hkbSequence* item = *(hkbSequence**)((char*)defData + off);
            if (item && item->stringData) {
                hkbBehaviorLinkingUtils_linkSequenceVariables(item, variableLinker);
                hkbBehaviorLinkingUtils_linkSequenceEvents(item, eventLinker);
                defData = (char**)deferred.data;
            }
            ++k;
            off += 8;
        } while (k < deferred.size);
        defCap = deferred.capAndFlags;
    }

    deferred.size = 0;
    if (defCap >= 0) {
        (*(void(__fastcall**)(void*, void*, unsigned int))((Struct_140b2ace0_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->unk20)(
            &hkContainerHeapAllocator_s_alloc,
            defData,
            (defCap & 0x3FFFFFFF) << 3);
    }
    deferred.data = nullptr;
    deferred.capAndFlags = 0x80000000;

    hkMapBase_clearAndDeallocate_a66b0((unsigned long long*)&map, (Alloc140aa66b0*)&hkContainerHeapAllocator_s_alloc);
    hkMapBase_dtor(&map);
}
