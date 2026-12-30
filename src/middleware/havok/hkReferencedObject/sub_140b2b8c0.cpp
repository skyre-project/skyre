// name: hkbBehaviorLinkingUtils::addAnnotationTriggers_ToGraph  // src: GUESS (confidence: medium) (addAnnotationTriggers for each clip generator of the graph; hkbWorld::link calls it)
// Iterate active nodes from sub_140aef720 and invoke sub_140b2b690 on matching entries.
#include "types/hkMemoryAllocator.h"
#include "types/hkbClipGenerator.h"
#include "types/hkbBehaviorGraph.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b2b8c0_base: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140b2b8c0_base {
    unsigned char _pad_0[0x50];
    char* node;  // 50  src: GUESS (medium)
    unsigned char _pad_58[0x8];
    char* behaviorGraph;  // 60  src: GUESS (low)
};
}

namespace {
// Struct_140b2b8c0_obj60: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b2b8c0_obj60 {
    unsigned char _pad_0[0xB8];
    char* eventIdMap;  // B8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b2b8c0_obj60) == 0xC0, "Struct_140b2b8c0_obj60 layout");
}

extern "C" char* hkClass_isSuperClass(char* self, char* out, char* startClass);  // 140ab1720
extern "C" void hkbUtils_collectNodesLeafFirst(long long node, long long graph, int flags, long long nodeInfos, long long context);  // 140aef720
extern "C" void hkbBehaviorLinkingUtils_addAnnotationTriggers(hkbClipGenerator* clip, void* eventOfText, char* idMap);  // 140b2b690

extern "C" void* DAT_143260f70;
extern "C" char DAT_14325cf30[];
extern "C" void* DAT_1420bce08;

namespace {
struct HkArrayTemp {
    char* data;
    int size;
    int capacityAndFlags;
};
}

struct Opaque_140b2b8c0_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140b2b8c0(hkbBehaviorGraph* behaviorGraph /* name src: FO4_PDB */, Opaque_140b2b8c0_a2* annotationToEventIdMap /* name src: FO4_PDB */) {
    HkArrayTemp arr;
    arr.data = nullptr;
    arr.size = 0;
    arr.capacityAndFlags = 0x80000000u;

    hkbUtils_collectNodesLeafFirst(
        (long long)behaviorGraph->rootGenerator,
        (long long)behaviorGraph,
        2,
        (long long)(&arr),
        0);

    int64_t count = arr.size;
    if (count > 0) {
        int64_t offset = 0;
        do {
            char* base = arr.data;
            void* mgr = hkSingleton_hkBuiltinTypeRegistry_s_instance;
            void* typeInfo = (*(void* (**)(void*))(*(char**)mgr + 0x28))(mgr);
            char* node = ((Struct_140b2b8c0_base*)((char*)base + offset))->node;
            char* nodeClass = (*(char* (**)(void*, char*))(*(char**)typeInfo + 0x20))(typeInfo, node);
            char dummy;
            if (*hkClass_isSuperClass(hkbClipGeneratorClass, &dummy, nodeClass) != 0) {
                hkbClipGenerator* n = (hkbClipGenerator*)((Struct_140b2b8c0_base*)((char*)base + offset))->node;
                if (n->animationControl != nullptr &&
                    (n->flags & 0x10) == 0 &&
                    (int16_t)n->animationBindingIndex == -1) {
                    Struct_140b2b8c0_obj60* obj60 = (Struct_140b2b8c0_obj60*)((Struct_140b2b8c0_base*)((char*)base + offset))->behaviorGraph;
                    hkbBehaviorLinkingUtils_addAnnotationTriggers(n, annotationToEventIdMap, obj60->eventIdMap);
                }
            }
            offset += 0x90;
            --count;
        } while (count != 0);
    }

    int cap = arr.capacityAndFlags;
    arr.size = 0;
    if (cap >= 0) {
        void** heapPtr = &hkContainerHeapAllocator_s_alloc;
        int byteSize = (cap & 0x3FFFFFFF) * 0x90;
        ((hkMemoryAllocator*)heapPtr)->bufFree(arr.data, byteSize);
    }
}
