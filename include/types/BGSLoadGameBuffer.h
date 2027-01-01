// BGSLoadGameBuffer -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSLoadGameBuffer/BGSLoadGameBuffer.cpp, src/shared/tesforms/BGSLoadGameBuffer/BGSLoadGameBuffer_p2.cpp, src/shared/tesforms/BGSLoadGameBuffer/BGSLoadGameBuffer_p4.cpp, src/shared/tesforms/BGSLoadGameBuffer/BGSLoadGameBuffer_p3.cpp, src/game/interface/menus/JournalMenu/BGSLoadGameBuffer.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BGSLoadGameBuffer;

struct Opaque_1406e3d00_self;  // classhdr: method type
struct Opaque_1406e4460_strOut;  // classhdr: method type
struct IAnimationSetCallbackFunctor;  // classhdr: method type
struct Opaque_1407dac80_extra;  // classhdr: method type
struct NiBinaryStream;  // classhdr: method type
struct Struct_140637950;  // classhdr: method type
struct CombatProjectileAimController;  // classhdr: method type
struct BGSLoadGameBuffer_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ uint8_t (*GetVersion)(BGSLoadGameBuffer* self);
};
static_assert(sizeof(BGSLoadGameBuffer_vtbl) == 0x10, "BGSLoadGameBuffer vtable");

struct BGSLoadGameBuffer {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSLoadGameBuffer();                // slot 000
    virtual uint8_t GetVersion();                       // slot 001

    // flat union member was: const BGSLoadGameBuffer_vtbl* vtbl;           // classhdr: vtable access

    void* buffer;                             // 08
    void* bufferScrapHeap;                    // 10  // src: FO4_PDB (confidence: high) BGSLoadGameBuffer::Buffer.pScrapHeap (heap used to release the buffer and then cleared in both games)
    uint32_t bufferCapacity;                  // 18  std::uint32_t  // src: GUESS (confidence: high) (buffer is reallocated only when the requested size exceeds this)
    uint32_t unk1C;                           // 1C  std::uint32_t
    uint32_t bufferSize;                      // 20  std::uint32_t  // src: FO4_PDB +0x20 (old: unk20)
    uint32_t bufferPosition;                  // 24  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bool ReadTESObjectREFRFromLoadBuffer(void** outRef /* src: GUESS (medium) */); // sub_14017a8e0
    SKD_METHOD void sub_14061efe0(char* self /* src: GUESS (low) */); // sub_14061efe0
    __declspec(noinline) void Destruct();                         // sub_140637850
    SKD_METHOD unsigned ReadVarCount();                 // sub_140637e10
    SKD_METHOD void LoadDataEndian(void* dst, unsigned size, unsigned elementSize); // sub_140637e70
    // one value: the element size is the size itself; more than 8 bytes: an array of 4-byte elements
    __forceinline void LoadDataEndian(void* dst, unsigned size) { LoadDataEndian(dst, size, size <= 8 ? size : 4); }
    __declspec(noinline) BGSLoadGameBuffer* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140638010
    SKD_METHOD void sub_1406e4030(unsigned long long* outTable /* src: GUESS (medium) */, Opaque_1406e3d00_self* outStr /* src: GUESS (medium) */); // sub_1406e4030
    SKD_METHOD void sub_1406e4460(unsigned long long* outArray /* src: GUESS (medium) */, Opaque_1406e4460_strOut* strOut /* src: GUESS (medium) */); // sub_1406e4460
    SKD_METHOD unsigned char TryStartAnimationRequest(int flags /* src: GUESS (low) */, IAnimationSetCallbackFunctor* data /* src: GUESS (low) */, Opaque_1407dac80_extra* extra /* src: GUESS (low) */, void** outSlot /* src: GUESS (medium) */, bool forceSync /* src: GUESS (low) */); // sub_1407dac80
    SKD_METHOD void SetBuffer(char* src /* src: GUESS (medium) */, int value /* src: GUESS (low) */, int position /* src: GUESS (medium) */);      // sub_1406379f0
    SKD_METHOD void Load(NiBinaryStream* stream /* src: GUESS (low) */); // sub_1406378a0
    __declspec(noinline) void Load(Struct_140637950* stream /* src: GUESS (medium) */, unsigned int size /* src: GUESS (medium) */); // sub_140637950
    SKD_METHOD __int64 SetBufferSize(unsigned int capacity /* src: GUESS (medium) */); // sub_140637a10
    SKD_METHOD bool ReadTag3(int* out /* src: GUESS (high) */); // sub_140637ab0
    SKD_METHOD char* ReadString(char* out /* src: GUESS (medium) (written as NUL-terminated string, allocated if null) */); // sub_140637b30
    __declspec(noinline) void LoadStringA_140637c30(void* out /* src: GUESS (high) */);          // sub_140637c30
    SKD_METHOD void LoadStringA_140637d20(char** dst /* src: GUESS (medium) */);          // sub_140637d20
    SKD_METHOD void LoadData(float* out /* src: GUESS (medium) */);    // sub_140637eb0
    SKD_METHOD void ReadHalfFloats(float* apData /* name src: FO4_PDB */, unsigned int auiSize /* name src: FO4_PDB */); // sub_140637ef0
    SKD_METHOD void ReadFloat4(float* out /* src: GUESS (medium) */); // sub_140637f50
    SKD_METHOD void* LoadDataFromBuffer(void* apData /* name src: FO4_PDB */, unsigned int aiSize /* name src: FO4_PDB */); // sub_140637fd0
    SKD_METHOD unsigned int LoadFormID_14017a940(unsigned* outRefHandle /* src: GUESS (medium) */);    // sub_14017a940
    SKD_METHOD bool sub_14017ab00(void** outTopicInfo /* src: GUESS (medium) */); // sub_14017ab00
    SKD_METHOD unsigned int LoadFormID_140442b40(unsigned int* outValue /* src: GUESS (medium) */);    // sub_140442b40
    SKD_METHOD void LoadQuestArrayHelper(clib::BSTArray<void>* formArray /* src: GUESS (medium) */); // sub_14053d3b0
    SKD_METHOD void LoadByteFlag();                     // sub_1407d9ca0
    SKD_METHOD CombatProjectileAimController* ReadTaggedObject(); // sub_140855090
};

static_assert(sizeof(BGSLoadGameBuffer) == 0x28, "BGSLoadGameBuffer layout");
static_assert(offsetof(BGSLoadGameBuffer, buffer) == 0x08, "BGSLoadGameBuffer layout");
static_assert(offsetof(BGSLoadGameBuffer, bufferScrapHeap) == 0x10, "BGSLoadGameBuffer layout");
static_assert(offsetof(BGSLoadGameBuffer, bufferCapacity) == 0x18, "BGSLoadGameBuffer layout");
static_assert(offsetof(BGSLoadGameBuffer, unk1C) == 0x1C, "BGSLoadGameBuffer layout");
static_assert(offsetof(BGSLoadGameBuffer, bufferSize) == 0x20, "BGSLoadGameBuffer layout");
static_assert(offsetof(BGSLoadGameBuffer, bufferPosition) == 0x24, "BGSLoadGameBuffer layout");
