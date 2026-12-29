// name: hkbBehaviorLinkingUtils::linkBehavior  // src: FO4_PDB (hkbBehaviorLinkingUtils::linkBehavior, obj order: same position between paired neighbours, sim 0.83)
// sub_140b2abf0: push a1 into a stack array, forward to sub_140b2ace0, then free the array via the global's vtable slot +0x20 if it is owned.
#include "types/hkbBehaviorGraph.h"
#include "global_names.h"  // global names

namespace {
// Struct_140b2abf0_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b2abf0_result {
    unsigned char _pad_0[0x78];
    long long unk78;  // 78
};
static_assert(sizeof(Struct_140b2abf0_result) == 0x80, "Struct_140b2abf0_result layout");
}
struct ArrData {
    void** data;
    int count;
    int cap;
};

extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" __int64 hkbBehaviorLinkingUtils_linkBehaviors(ArrData* ctx, __int64 attributeLinker, __int64 variableLinker, __int64 eventLinker, __int64 characterPropertyLinker);  // 140b2ace0
extern "C" char DAT_1420bce08[];

extern "C" __int64 sub_140b2abf0(hkbBehaviorGraph* rootBehavior /* name src: FO4_PDB */, __int64 attributeLinker /* name src: FO4_PDB */, __int64 variableLinker /* name src: FO4_PDB */, __int64 eventLinker /* name src: FO4_PDB */, __int64 characterPropertyLinker /* name src: FO4_PDB */) {
    Struct_140b2abf0_result* result;
    result = (Struct_140b2abf0_result*)rootBehavior->data;
    if (result && result->unk78) {
        ArrData v;
        v.data = 0;
        v.count = 0;
        v.cap = 0x80000000;
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, &v, 8);
        v.data[v.count++] = rootBehavior;
        result = (Struct_140b2abf0_result*)hkbBehaviorLinkingUtils_linkBehaviors(&v, attributeLinker, variableLinker, eventLinker, characterPropertyLinker);
        v.count = 0;
        if (v.cap >= 0) {
            unsigned sz = ((unsigned)v.cap & 0x3fffffffu) << 3;
            void** obj = *(void***)hkContainerHeapAllocator_s_alloc;
            return (*(__int64 (**)(void*, void**, unsigned))(*(char**)obj + 0x20))(hkContainerHeapAllocator_s_alloc, v.data, sz);
        }
    }
    return (__int64)result;
}
