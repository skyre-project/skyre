// name: Sort3ByKey  // src: GUESS (confidence: medium) (three-element compare-and-swap network over projected keys, returns bool)
// Compares ordered pairs via sub_140a747c0 and conditionally swaps via sub_140a74010 (3-stage cascade).
// sub_140a74320 is Rec::Rec, used here to project each element into a key buffer.
#include "types/Struct_140a6de20.h"
#include <windows.h>

// Opaque_140a714e0_first: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a714e0_first;

// Opaque_140a714e0_order: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a714e0_order;

// Opaque_140a714e0_third: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a714e0_third;

// Opaque_140a714e0_unusedOut: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a714e0_unusedOut;

extern "C" void* Rec_ctor_74320(void* out, const void* p, void* q);  // 140a74320
extern "C" bool CompareCatalogEntriesByPluginName(void* out, void* a, void* b);  // 140a747c0
extern "C" void Rec_Swap(void* a, Struct_140a6de20* b);  // 140a74010

extern "C" __int64 sub_140a714e0(Opaque_140a714e0_first* first /* src: GUESS (low) */, Struct_140a6de20* second /* src: GUESS (low) */, Opaque_140a714e0_third* third /* src: GUESS (low) */, Opaque_140a714e0_order* order /* src: GUESS (low) */) {
    char bufA[128];  // src: GUESS (low) scratch for first projection
    char bufB[136];  // src: GUESS (low) scratch for second projection
    Opaque_140a714e0_unusedOut* unusedOut;  // src: GUESS (low) out-param passed uninitialised
    Struct_140a6de20* keyA = (Struct_140a6de20*)Rec_ctor_74320(bufA, first, third);  // src: GUESS (low)
    Struct_140a6de20* keyB = (Struct_140a6de20*)Rec_ctor_74320(bufB, second, unusedOut);  // src: GUESS (low)
    if (CompareCatalogEntriesByPluginName(&order, keyB, keyA))
        Rec_Swap(second, (Struct_140a6de20*)first);
    Struct_140a6de20* keyB2 = (Struct_140a6de20*)Rec_ctor_74320(bufB, second, unusedOut);  // src: GUESS (low)
    Struct_140a6de20* keyC = (Struct_140a6de20*)Rec_ctor_74320(bufA, third, unusedOut);  // src: GUESS (low)
    bool stage1 = CompareCatalogEntriesByPluginName(&order, keyC, keyB2);  // src: GUESS (low)
    if (stage1) {
        Rec_Swap(third, second);
        Struct_140a6de20* keyA2 = (Struct_140a6de20*)Rec_ctor_74320(bufB, first, unusedOut);  // src: GUESS (low)
        Struct_140a6de20* keyB3 = (Struct_140a6de20*)Rec_ctor_74320(bufA, second, unusedOut);  // src: GUESS (low)
        bool stage2 = CompareCatalogEntriesByPluginName(&order, keyB3, keyA2);  // src: GUESS (low)
        if (stage2)
            Rec_Swap(second, (Struct_140a6de20*)first);
        return stage2;  // src: GUESS (low)
    }
    return stage1;  // src: GUESS (low)
}
