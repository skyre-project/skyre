// name: hkbModifierGenerator::UpdateSync  // src: COMMONLIB (vtable slot 0x19 of hkbModifierGenerator, declared by hkbModifierGenerator (CommonLib))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b03f00: resolve record pointers, copy 0x50-byte record, dispatch vfunc +0xC0 on resolved handler.
#include "types/hkbModifierGenerator.h"
#include "types/hkbModifier.h"
#include "array_element.h"

namespace {
// Struct_140b03f00_contextPtr: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140b03f00_contextPtr {
    unsigned char _pad_0[0x58];
    char* behaviorGraph;  // 58  src: GUESS (medium)
};
}

namespace {
// Struct_140b03f00_nodeInfos_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140b03f00_nodeInfos_el {
    unsigned char nodeInfo[0x90];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_140b03f00_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b03f00_a3 {
    unsigned char _pad_0[0x68];
    int sourceIndex;  // 68  src: GUESS (low)
};
static_assert(sizeof(Struct_140b03f00_a3) == 0x6C, "Struct_140b03f00_a3 layout");
}

namespace {
// Struct_140b03f00_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b03f00_v10 {
    unsigned char _pad_0[0x68];
    int sourceIndex;  // 68  src: GUESS (low)
};
static_assert(sizeof(Struct_140b03f00_v10) == 0x6C, "Struct_140b03f00_v10 layout");
}

namespace {
// Struct_140b03f00_v6: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b03f00_v6 {
    unsigned char _pad_0[0x98];
    void* activeNodes;                        // 98  src: GUESS (medium)
    void* nodeIndexMap;                        // A0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b03f00_v6) == 0xA8, "Struct_140b03f00_v6 layout");
}
extern "C" void hkString_memCpy(char* a, char* b, char* c);  // 140aa5f70
extern "C" void* hkbBehaviorGraph_getNodeClone_ce3b0(char* self, char* o);  // 140ace3b0
extern "C" char* hkbBehaviorGraph_getNodeClone_ce660(char* a, char* b);  // 140ace660
extern "C" void* GetGlobal_deb60();  // 140adeb60
extern "C" void* GetGlobal_b00e0();  // 140bb00e0
extern "C" int hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(char* a, char* b, int c);  // 140aa6960

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140b03f00(hkbModifierGenerator* self, char** contextPtr /* src: GUESS (medium) */, Struct_140b03f00_a3* nodeInfo /* src: GUESS (medium) */) {
    char* dstInfo = (char*)nodeInfo;
    Struct_140b03f00_v6* behaviorGraph = (Struct_140b03f00_v6*)((Struct_140b03f00_contextPtr*)(*contextPtr))->behaviorGraph;
    if (((char*)nodeInfo)[0x89])
        dstInfo = (char*)ARRAY_ELEMENT(Struct_140b03f00_nodeInfos_el, (*(char**)(behaviorGraph->activeNodes)), nodeInfo->sourceIndex);
    char* generator = (char*)self->generator;
    if (generator[0x42] == 2)
        generator = hkbBehaviorGraph_getNodeClone_ce660((char*)behaviorGraph, (char*)self->generator);
    int generatorIndex = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault((char*)behaviorGraph->nodeIndexMap, generator, 0);
    char* nodeInfos = *(char**)(behaviorGraph->activeNodes);
    Struct_140b03f00_v10* srcInfo = (Struct_140b03f00_v10*)ARRAY_ELEMENT(Struct_140b03f00_nodeInfos_el, nodeInfos, generatorIndex);
    if (((char*)srcInfo)[0x89])
        srcInfo = (Struct_140b03f00_v10*)ARRAY_ELEMENT(Struct_140b03f00_nodeInfos_el, nodeInfos, srcInfo->sourceIndex);
    hkString_memCpy(dstInfo, (char*)srcInfo, (char*)0x50);
    dstInfo[0x4e] = 0;
    hkbModifier* modifier = self->modifier;
    void* result = 0;
    if (modifier && modifier->enable) {
        void* modClass = modifier->getClassType();
        void* modifierClass;
        if (modClass == GetGlobal_deb60() || (modifierClass = self->modifier->getClassType(),
                                         result = GetGlobal_b00e0(),
                                         modifierClass == result)) {
            char* modifierClone = (char*)hkbBehaviorGraph_getNodeClone_ce3b0(((Struct_140b03f00_contextPtr*)(*contextPtr))->behaviorGraph, (char*)self->modifier);
            return (*(void* (**)(void*, void*, void*))(*(char**)modifierClone + 0xc0))(modifierClone, contextPtr, dstInfo);
        }
    }
    return result;
}
