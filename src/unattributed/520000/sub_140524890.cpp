#include <new>
#include "array_element.h"
// name: BSTArray<NiPoint3,BSTSmallArrayHeapAllocator<108> >::RemoveFast  // src: LE_MAP (?RemoveFast@?$BSTArray@VNiPoint3@@V?$BSTSmallArrayHeapAllocator@$0GM@@@@@QAE?AV?$BSTArrayIterator@VNiPoint3@@@@V2@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Erase element from 12-byte stride small-buffer array
#include <stdint.h>

namespace {
// Struct_140524890_finalBase_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140524890_finalBase_el {
    unsigned char unk00[0xC];  // 00
};
}

namespace {
// Struct_140524890_elemPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140524890_elemPtr {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140524890_elemPtr) == 0x8, "Struct_140524890_elemPtr layout");
}

// Opaque_140524890_dstBase: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140524890_dstBase;

namespace {
// Struct_140524890_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140524890_self {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    unsigned char unk08[0x70];          // 08  src: SHAPE (embedded object: address only)
    unsigned int unk78;                 // 78
    unsigned char _pad_7C[0x4];
};
static_assert(sizeof(Struct_140524890_self) == 0x80, "Struct_140524890_self layout");
}

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

namespace {
struct Point_140524890 {
    float x, y, z;
};
struct Iterator_140524890;
// Array_140524890: an array of points with 0x6C bytes of inline storage
struct Array_140524890 {
    Point_140524890* GetData() { return (Point_140524890*)(capacity < 0 ? (void*)local : heap); }
    int capacity;  // 00: the sign bit marks the points as kept in place
    union {
        void* heap;                // 08
        unsigned char local[0x70];  // 08
    };
    unsigned size;  // 78
    unsigned IndexOf(Iterator_140524890 item);
    Iterator_140524890 RemoveFast(Iterator_140524890 where);
};
struct Iterator_140524890 {
    // an empty array gives an iterator to nothing
    Iterator_140524890(Array_140524890& array, unsigned index);
    Iterator_140524890(const Iterator_140524890& other) : current(other.current) {}
    ~Iterator_140524890() {}
    Point_140524890* current;
};
inline Iterator_140524890::Iterator_140524890(Array_140524890& array, unsigned index) {
    if (array.size == 0)
        current = nullptr;
    else
        current = array.GetData() + index;
}
}

namespace {
inline unsigned Array_140524890::IndexOf(Iterator_140524890 item) {
    return (unsigned)(item.current - GetData());
}
inline Iterator_140524890 Array_140524890::RemoveFast(Iterator_140524890 where) {
    const unsigned index = IndexOf(where);
    const unsigned remaining = size - index - 1;
    const unsigned moved = remaining < 1 ? remaining : 1;
    const unsigned source = size - moved;
    BSTArrayBase_MoveItems(&size, GetData(), index, source, moved, sizeof(Point_140524890));
    --size;
    return Iterator_140524890(*this, index);
}

// removes one point; the last one takes its place
// body: MUDCRAB (bscore/BSTArray_524890.cpp)
extern "C" char** sub_140524890(Struct_140524890_self* self, Struct_140524890_elemPtr* outIter /* src: GUESS (high) out iterator */, Struct_140524890_elemPtr* elemPtr /* src: GUESS (high) pointer to element being erased */) throw(...) {
    new (outIter) Iterator_140524890(((Array_140524890*)self)->RemoveFast(*(Iterator_140524890*)elemPtr));
    return (char**)outIter;
}
}
