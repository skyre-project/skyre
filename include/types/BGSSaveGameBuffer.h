// BGSSaveGameBuffer -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSSaveGameBuffer/BGSSaveGameBuffer.cpp, src/shared/tesforms/BGSSaveGameBuffer/BGSSaveGameBuffer_p2.cpp, src/shared/tesforms/BGSSaveGameBuffer/BGSSaveGameBuffer_p3.cpp, src/shared/tesforms/BGSSaveGameBuffer/BGSSaveGameBuffer_p5.cpp, src/shared/tesforms/BGSSaveGameBuffer/BGSSaveGameBuffer_p4.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct Actor;
struct TESForm;
struct TESObjectREFR;
struct BGSSaveGameBuffer;

struct Opaque_14078bf40_container__p;  // classhdr: method type
struct Struct_1408732f0;  // classhdr: method type
struct NiBinaryStream;  // classhdr: method type
struct BGSSaveGameBuffer_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ TESForm* (*GetForm)(BGSSaveGameBuffer* self);
    /* 002 */ TESObjectREFR* (*GetReference)(BGSSaveGameBuffer* self);
    /* 003 */ Actor* (*GetActor)(BGSSaveGameBuffer* self);
};
static_assert(sizeof(BGSSaveGameBuffer_vtbl) == 0x20, "BGSSaveGameBuffer vtable");

struct BGSSaveGameBuffer {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSSaveGameBuffer();                // slot 000
    virtual TESForm* GetForm();                         // slot 001
    virtual TESObjectREFR* GetReference();              // slot 002
    virtual Actor* GetActor();                          // slot 003

    // flat union member was: const BGSSaveGameBuffer_vtbl* vtbl;           // classhdr: vtable access

    void* buffer;                             // 08
    uint32_t size;                            // 10  std::uint32_t
    uint32_t bufferPosition;                  // 14  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned long sub_140442410();           // sub_140442410
    SKD_METHOD void WriteEntryTable();                  // sub_14061dda0
    __declspec(noinline) void Destruct() noexcept;                         // sub_140639920
    SKD_METHOD void SaveDataEndian(const void* src /* src: GUESS (medium) */, unsigned n /* src: GUESS (medium) */, unsigned elementSize /* src: GUESS (medium) */, unsigned flags /* src: GUESS (low) */); // sub_140639f00
    // one value: the element size is the size itself; more than 8 bytes: an array of 4-byte elements
    __forceinline void SaveDataEndian(const void* src, unsigned n) { SaveDataEndian(src, n, n <= 8 ? n : 4, 0); }
    __declspec(noinline) BGSSaveGameBuffer* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14063a250
    SKD_METHOD void SaveFormID(unsigned* handle /* src: GUESS (medium) */, unsigned flags /* src: GUESS (low) */);     // sub_14064c5d0
    SKD_METHOD long long ConditionedSaveGameArray(Opaque_14078bf40_container__p* container__p /* src: GUESS (low) */); // sub_14078bf40
    SKD_METHOD void* GlobalSaveGame();                   // sub_1407d9c60
    SKD_METHOD void* SaveData32(const void* src /* src: GUESS (medium) */); // sub_1408f3250
    SKD_METHOD long long Save(void* handler__p, int count /* src: GUESS (medium) */);          // sub_140639a20
    SKD_METHOD long long Load(NiBinaryStream* apFile /* name src: FO4_PDB */); // sub_140639990
    SKD_METHOD void WriteNumericID(ptrdiff_t numericId /* src: GUESS (low) */, unsigned flags = 0 /* src: GUESS (low) */); // sub_140639a80
    SKD_METHOD void SaveString(const char* text /* src: GUESS (medium) */, unsigned int flags = 0 /* src: GUESS (low) */);  // sub_140639b90
    SKD_METHOD unsigned StartVariableSizedValue();      // sub_140639c70
    SKD_METHOD void SaveVariableSizedValue(unsigned value /* src: GUESS (high) */, void* logCtx1 /* src: GUESS (low) */, void* logCtx2 /* src: GUESS (low) */); // sub_140639cd0
    SKD_METHOD void WriteVariableSizedInt(unsigned value /* src: GUESS (medium) */, unsigned offset /* src: GUESS (medium) */); // sub_140639de0
    SKD_METHOD void* SaveData(const float* src /* src: GUESS (medium) */);                  // sub_140639f80
    SKD_METHOD void SaveDataToBuffer(void* src /* src: GUESS (medium) */, uint32_t n /* src: GUESS (medium) */, uint32_t off /* src: GUESS (medium) */); // sub_140639ff0
    SKD_METHOD void ExpandBuffer(unsigned minCapacity /* src: GUESS (high) */, void* unusedFirst /* src: GUESS (medium) */, void* unusedSecond /* src: GUESS (medium) */);   // sub_14063a070
    SKD_METHOD void ShiftBuffer(unsigned offset /* src: GUESS (medium) */, int delta /* src: GUESS (medium) */); // sub_14063a1d0
    SKD_METHOD void SaveLiveEntries();                  // sub_14029b540
    SKD_METHOD void WriteTag3(unsigned long long other, unsigned flags = 0 /* src: GUESS (low) */); // sub_140639b00
    SKD_METHOD void WriteObjectHandle(unsigned* handle /* src: GUESS (medium) */, unsigned formSaveFlags /* src: GUESS (low) */); // sub_140442be0
    SKD_METHOD bool WriteMovementRecord(void* target /* src: GUESS (low) */, void* record__p, unsigned char flags /* src: GUESS (low) */); // sub_1407dab90
    SKD_METHOD void WriteRefHandle(unsigned* handle /* src: GUESS (high) */, unsigned int flags /* src: GUESS (low) */); // sub_14017ad80
    SKD_METHOD void* WriteTaggedPair(void* pair__p);    // sub_1408a6320
};

static_assert(sizeof(BGSSaveGameBuffer) == 0x18, "BGSSaveGameBuffer layout");
static_assert(offsetof(BGSSaveGameBuffer, buffer) == 0x08, "BGSSaveGameBuffer layout");
static_assert(offsetof(BGSSaveGameBuffer, size) == 0x10, "BGSSaveGameBuffer layout");
static_assert(offsetof(BGSSaveGameBuffer, bufferPosition) == 0x14, "BGSSaveGameBuffer layout");
