// BasicArrayImplementation -- layout inferred: the class TEMPLATE BasicArrayImplementation<...>, 4
// instances in the exe's RTTI. Each instance is its own class; this struct is the prefix they all share
// (the common offset-0 base, else the vtable pointer), for `this` of the family's functions. Name from
// the RTTI type names (src: EXE); vtable slot names, if any, from CommonLib (src: COMMONLIB).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BasicArrayImplementation/BasicArrayImplementation.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct hkMemoryAllocator;
struct BasicArrayImplementation {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BasicArrayImplementation();         // slot 000 (no vtable struct)

    uint16_t memSizeAndFlags;                 // 08  std::uint16_t  // src: GUESS (confidence: medium) (block size given back on delete, 0xFFFF means the default size)
    unsigned char _pad_A[0x6];
    void* elements;                           // 10  // src: GUESS (confidence: high) (element buffer, freed through the allocator and regrown by setSize)
    int32_t elementCount;                     // 18  std::int32_t  // src: GUESS (confidence: high) (set to 0 by clear and the destructor, count of the array at the buffer)
    int32_t capacityAndFlags;                 // 1C  std::int32_t  // src: GUESS (confidence: high) (low 30 bits are capacity, top bit set means the buffer is not freed)
    hkMemoryAllocator* allocator;             // 20  // src: GUESS (confidence: high) (its virtual functions free and grow the element buffer)  // type src: EXE (the code stores or reads this class here)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BasicArrayImplementation* DeletingDtor_UChar(unsigned flags /* src: GUESS (medium) */); // sub_140c5dbb0
    SKD_METHOD BasicArrayImplementation* DeletingDtor_float(unsigned flags /* src: GUESS (medium) */); // sub_140c5dc70
    SKD_METHOD BasicArrayImplementation* DeletingDtor_char(unsigned flags /* src: GUESS (medium) */);  // sub_140c5dd40
    SKD_METHOD BasicArrayImplementation* DeletingDtor_hkDataObjectImpl(unsigned flags /* src: GUESS (medium) */); // sub_140c5de10
    SKD_METHOD int64_t setSize_UChar(int newCount /* src: GUESS (medium) (requested element count) */);    // sub_140c63600
    SKD_METHOD __int64 setSize_float(int newSize /* src: GUESS (medium) */); // sub_140c63670
    SKD_METHOD long long setSize_char(int newCount /* src: GUESS (medium) */); // sub_140c636e0
    SKD_METHOD void setSize_hkDataObjectImpl(int newCount /* src: GUESS (medium) */); // sub_140c63750
};

static_assert(sizeof(BasicArrayImplementation) == 0x28, "BasicArrayImplementation layout");
static_assert(offsetof(BasicArrayImplementation, memSizeAndFlags) == 0x08, "BasicArrayImplementation layout");
static_assert(offsetof(BasicArrayImplementation, elements) == 0x10, "BasicArrayImplementation layout");
static_assert(offsetof(BasicArrayImplementation, elementCount) == 0x18, "BasicArrayImplementation layout");
static_assert(offsetof(BasicArrayImplementation, capacityAndFlags) == 0x1C, "BasicArrayImplementation layout");
static_assert(offsetof(BasicArrayImplementation, allocator) == 0x20, "BasicArrayImplementation layout");
