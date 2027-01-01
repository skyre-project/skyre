// NiTObjectArray -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiSystem/NiTObjectArray/NiTObjectArray.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct T;

struct NiTObjectArray {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiTObjectArray();                   // slot 000 (no vtable struct)

    T* _data;                                 // 08
    uint16_t _capacity;                       // 10  std::uint16_t
    uint16_t _freeIdx;                        // 12  std::uint16_t
    uint16_t _size;                           // 14  std::uint16_t
    uint16_t _growthSize;                     // 16  std::uint16_t

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) void Shrink();                           // sub_14021fa20
    SKD_METHOD void Resize(unsigned int newCount);      // sub_1402d6180
    SKD_METHOD NiTObjectArray* DeletingDtor_bhkRigidBody(unsigned int deleteFlag /* src: GUESS (medium) */); // sub_1403fb5a0
    SKD_METHOD long long Resize_1403fb9e0(unsigned int newCount /* src: GUESS (medium) */); // sub_1403fb9e0
    __declspec(noinline) NiTObjectArray* DeletingDtor_NiNode(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1405e1d90
    __declspec(noinline) NiTObjectArray* DeletingDtor_NiAVObject(unsigned int flags /* src: GUESS (medium) */); // sub_140ee32a0
    SKD_METHOD void SetAt(unsigned idx /* src: GUESS (high) */, void* value__p); // sub_140ee3840
    SKD_METHOD NiTObjectArray* DeletingDtor_NiRefObject(unsigned flags); // sub_140eec390
    SKD_METHOD NiTObjectArray* DeletingDtor_NiMetricsOutputModule(unsigned int flags /* src: GUESS (medium) */); // sub_140f12bf0
    SKD_METHOD NiTObjectArray* DeletingDtor_NiControllerSequence(unsigned int flags /* src: GUESS (low) */); // sub_140f532f0
    __declspec(noinline) unsigned int InsertRef(void* newRef__p); // sub_140f53620
    __declspec(noinline) void ClearSequences();                   // sub_140f53c20
    __declspec(noinline) void SetSize(unsigned int newCount /* src: GUESS (high) */); // sub_140f53d80
    SKD_METHOD NiTObjectArray* DeletingDtor_NiTransformController(unsigned int freeFlag /* src: GUESS (medium) */); // sub_140f87c00
    SKD_METHOD NiTObjectArray* DeletingDtor_BSTriShape(unsigned int freeSelf /* src: GUESS (medium) */); // sub_140fb4b30
    __declspec(noinline) NiTObjectArray* DeletingDtor_NiGeometry(unsigned int flags /* src: GUESS (high) */); // sub_140fb4bc0
    __declspec(noinline) NiTObjectArray* DeletingDtor_NiTexture(unsigned int freeSelf /* src: GUESS (medium) */); // sub_14152b480
    __declspec(noinline) unsigned int AddFirstEmpty(void* elem__p); // sub_141536550
};

static_assert(sizeof(NiTObjectArray) == 0x18, "NiTObjectArray layout");
static_assert(offsetof(NiTObjectArray, _data) == 0x08, "NiTObjectArray layout");
static_assert(offsetof(NiTObjectArray, _capacity) == 0x10, "NiTObjectArray layout");
static_assert(offsetof(NiTObjectArray, _freeIdx) == 0x12, "NiTObjectArray layout");
static_assert(offsetof(NiTObjectArray, _size) == 0x14, "NiTObjectArray layout");
static_assert(offsetof(NiTObjectArray, _growthSize) == 0x16, "NiTObjectArray layout");
