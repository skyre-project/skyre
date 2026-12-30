// name: hkbUtils::getNodesByClass  // src: LE_MAP (matched by reading the code, confidence: high: collects the nodes of a class from the graph)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140af18b0: filter loop over 0x90-stride records; append matching +0x50 pointers into a growable array
#include "global_names.h"  // global names

namespace {
// Struct_140af18b0_data: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140af18b0_data {
    unsigned char _pad_0[0x50];
    void* className;  // 50  src: GUESS (medium)
};
}

namespace {
// Struct_140af18b0_base: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140af18b0_base {
    unsigned char _pad_0[0x50];
    void* className;  // 50  src: GUESS (medium)
};
}
struct ArrIn {
    char* data;
    int count;
};
struct ArrData {
    void** data;
    int size;
    unsigned cap;
};
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" unsigned char* hkClass_isSuperClass(void* self, void* buf, void* startClass);  // 140ab1720
extern "C" void* DAT_143260f70;
extern "C" char DAT_1420bce08[];

struct Opaque_140af18b0_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_140af18b0(Opaque_140af18b0_a1* object /* src: GUESS (low) */, ArrIn* inArr /* src: GUESS (high) */, ArrData* outArr /* src: GUESS (high) */) {
    int n = inArr->count;
    if (n > 0) {
        long long off = 0;
        do {
            void* obj = hkSingleton_hkBuiltinTypeRegistry_s_instance;
            void* classRegistry = (*(void* (**)(void*))(*(char**)obj + 0x28))(obj);
            void* superClass = (*(void* (**)(void*, void*))(*(char**)classRegistry + 0x20))(classRegistry, ((Struct_140af18b0_data*)((char*)inArr->data + off))->className);
            char isSuperClass;
            if (*hkClass_isSuperClass(object, &isSuperClass, superClass)) {
                char* base = inArr->data;
                if (outArr->size == (int)(outArr->cap & 0x3fffffff))
                    hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, outArr, 8);
                outArr->data[outArr->size++] = ((Struct_140af18b0_base*)((char*)base + off))->className;
            }
            off += 0x90;
            --n;
        } while (n);
    }
}
