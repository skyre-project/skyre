// name: hkbSymbolLinker_CollectObjectsOfClass  // src: GUESS (confidence: low) (asks the class registry for each 0x90-byte record and collects the pointers of those of the wanted class)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140af18b0: filter loop over 0x90-stride records; append matching +0x50 pointers into a growable array
#include "global_names.h"  // global names

namespace {
// Struct_140af18b0_data: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140af18b0_data {
    unsigned char _pad_0[0x50];
    void* unk50;  // 50
};
}

namespace {
// Struct_140af18b0_base: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140af18b0_base {
    unsigned char _pad_0[0x50];
    void* unk50;  // 50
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
extern "C" unsigned char* hkClass_isSuperClass(void* a1, void* buf, void* v9);  // 140ab1720
extern "C" void* DAT_143260f70;
extern "C" char DAT_1420bce08[];

struct Opaque_140af18b0_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void sub_140af18b0(Opaque_140af18b0_a1* object /* src: GUESS (low) */, ArrIn* a2, ArrData* a3) {
    int n = a2->count;
    if (n > 0) {
        long long off = 0;
        do {
            void* obj = hkSingleton_hkBuiltinTypeRegistry_s_instance;
            void* classRegistry = (*(void* (**)(void*))(*(char**)obj + 0x28))(obj);
            void* v9 = (*(void* (**)(void*, void*))(*(char**)classRegistry + 0x20))(classRegistry, ((Struct_140af18b0_data*)((char*)a2->data + off))->unk50);
            char isSuperClass;
            if (*hkClass_isSuperClass(object, &isSuperClass, v9)) {
                char* base = a2->data;
                if (a3->size == (int)(a3->cap & 0x3fffffff))
                    hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, a3, 8);
                a3->data[a3->size++] = ((Struct_140af18b0_base*)((char*)base + off))->unk50;
            }
            off += 0x90;
            --n;
        } while (n);
    }
}
