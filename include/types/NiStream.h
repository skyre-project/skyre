// NiStream -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiMain/NiStream/NiStream.cpp, src/netimmerse/NiMain/NiStream/NiStream_p2.cpp, src/netimmerse/NiMain/NiStream/NiStream_p3.cpp, src/engine/bsresource/NiStream.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct NiBinaryStream;
struct NiObject;
struct NiStream;

struct NiSkinPartition;  // classhdr: method type
struct NiStream_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiStream* self, unsigned int flags);
    /* 001 */ bool (*Load1)(NiStream* self, NiBinaryStream* stream);
    /* 002 */ bool (*Load2)(NiStream* self, char* buffer, uint64_t len);
    /* 003 */ bool (*Load3)(NiStream* self, const char* path);
    /* 004 */ bool (*Save1)(NiStream* self, NiBinaryStream* stream);
    /* 005 */ bool (*Save2)(NiStream* self, void* path, void* len);
    /* 006 */ bool (*Save3)(NiStream* self, const char* path);
    /* 007 */ void* Unk_07;
    /* 008 */ bool (*RegisterFixedString)(NiStream* self, void* fixedString);
    /* 009 */ bool (*RegisterSaveObject)(NiStream* self, NiObject* object);
    /* 00A */ bool (*ChangeObject)(NiStream* self, NiObject* object);
    /* 00B */ uint32_t (*GetLinkIDFromObject)(NiStream* self, NiObject* object);
    /* 00C */ void (*SaveLinkID)(NiStream* self, NiObject* object);
    /* 00D */ bool (*LoadHeader)(NiStream* self);
    /* 00E */ void (*SaveHeader)(NiStream* self);
    /* 00F */ bool (*LoadStream)(NiStream* self);
    /* 010 */ void (*SaveStream)(NiStream* self);
    /* 011 */ void (*RegisterObjects)(NiStream* self);
    /* 012 */ void (*LoadTopLevelObjects)(NiStream* self);
    /* 013 */ void (*SaveTopLevelObjects)(NiStream* self);
    /* 014 */ bool (*LoadObject)(NiStream* self);
    /* 015 */ uint64_t (*PreSaveObjectSizeTable)(NiStream* self);
    /* 016 */ bool (*SaveObjectSizeTable)(NiStream* self, uint64_t size);
    /* 017 */ bool (*LoadObjectSizeTable)(NiStream* self);
};
static_assert(sizeof(NiStream_vtbl) == 0xC0, "NiStream vtable");

struct hkReferencedObject;  // classhdr: method type
struct NiStream {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiStream();                         // slot 000
    virtual SKD_METHOD unsigned char Load1(NiBinaryStream* stream); // slot 001  sub_140ee4300
    virtual SKD_METHOD unsigned int Load2(char* a_buffer, size_t a_len); // slot 002  sub_140ee4230
    virtual SKD_METHOD unsigned int Load3(const char* path /* src: GUESS (high) */); // slot 003  sub_140ee4030
    virtual SKD_METHOD bool Save1(NiBinaryStream* stream /* src: GUESS (high) */); // slot 004  sub_140ee4350
    virtual SKD_METHOD unsigned int Save2(void** out1 /* src: GUESS (medium) */, unsigned* out2 /* src: GUESS (medium) */); // slot 005  sub_140ee4280
    virtual SKD_METHOD char Save3(const char* path /* src: COMMONLIB (vtable slot 0x6) */); // slot 006  sub_140ee4140
    virtual void Unk_07();                              // slot 007  signature unknown
    virtual SKD_METHOD char RegisterFixedString(long long* fixedString__p /* src: GUESS (high) */); // slot 008  sub_140ee4c80
    virtual SKD_METHOD char RegisterSaveObject(NiObject* key /* src: GUESS (medium) */); // slot 009  sub_140ee4da0
    virtual bool ChangeObject(NiObject* object);        // slot 00A
    virtual uint32_t GetLinkIDFromObject(NiObject* object); // slot 00B
    virtual SKD_METHOD void SaveLinkID(NiObject* a_object /* src: GUESS (high) */); // slot 00C  sub_14019e930
    virtual bool LoadHeader();                          // slot 00D
    virtual void SaveHeader();                          // slot 00E
    virtual bool LoadStream();                          // slot 00F
    virtual void SaveStream();                          // slot 010
    virtual void RegisterObjects();                     // slot 011
    virtual void LoadTopLevelObjects();                 // slot 012
    virtual void SaveTopLevelObjects();                 // slot 013
    virtual bool LoadObject();                          // slot 014
    virtual uint64_t PreSaveObjectSizeTable();          // slot 015
    virtual bool SaveObjectSizeTable(uint64_t size);    // slot 016
    virtual bool LoadObjectSizeTable();                 // slot 017

    // flat union member was: const NiStream_vtbl* vtbl;                    // classhdr: vtable access

    clib::BSStreamHeader header;              // 08  BSStreamHeader
    clib::BV_NiStream_groups groups;          // D0  BSTSmallArray<NiObjectGroup> (view: our accesses)
    clib::BSTArray<void> objectGroups;        // E8  BSTArray<void>  // src: GUESS (confidence: medium) (UpdateObjectGroups fills it with each distinct group of the stream objects)
    uint32_t nifMaxVersion;                   // 100  std::uint32_t
    uint32_t nifMaxUserDefinedVersion;        // 104  std::uint32_t
    char inputFilePath[260];                  // 108
    uint8_t saveLittleEndian;                 // 20C  std::uint8_t  // src: FO4_PDB +0x20C (old: unk20C)
    uint8_t sourceIsLittleEndian;             // 20D  std::uint8_t  // src: FO4_PDB +0x20D (old: unk20D)
    uint16_t unk20E;                          // 20E  std::uint16_t
    uint64_t searchPath;                      // 210  std::uint64_t  // src: FO4_PDB +0x210 (old: unk210)
    clib::NiTLargeArray<NiObject*> objects;   // 218  NiTLargeObjectArray<NiPointer<NiObject>>
    clib::NiTLargeArray<uint32_t> objectSizes; // 238  NiTLargePrimitiveArray<std::uint32_t>
    clib::NiTLargeArray<NiObject*> topObjects; // 258  NiTLargeObjectArray<NiPointer<NiObject>>
    clib::NiTLargeArray<clib::BSFixedString> fixedStrings; // 278  NiTLargeObjectArray<BSFixedString>
    NiBinaryStream* iStr;                     // 298
    NiBinaryStream* oStr;                     // 2A0
    uint32_t linkIndex;                       // 2A8  std::uint32_t
    uint32_t linkBlockIndex;                  // 2AC  std::uint32_t
    clib::BV_NiStream_registerMap registerMap; // 2B0  NiTPointerMap<NiObject const*, std::uint32_t> (view: our accesses)
    uint16_t niAVObjectFlags;                 // 2D0  std::uint16_t
    uint16_t niTimeControllerFlags;           // 2D2  std::uint16_t
    uint16_t niPropertyFlags;                 // 2D4  std::uint16_t
    unsigned char _pad_2D6[0x2];
    uint32_t backgroundLoadStatus;            // 2D8  std::uint32_t  // src: FNV_XBOX_PDB
    bool backgroundLoadExitStatus;            // 2DC  // src: FNV_XBOX_PDB
    unsigned char _pad_2DD[0x3];
    uint32_t load;                            // 2E0  std::uint32_t
    uint32_t link;                            // 2E4  std::uint32_t
    uint32_t postLink;                        // 2E8  std::uint32_t
    unsigned char _pad_2EC[0x4];
    void* loadThread;                         // 2F0  // src: GUESS (confidence: low) (the name its methods used for it)
    void* backgroundLoadProcedure;            // 2F8  // src: GUESS (confidence: high) (holds the NiStream BackgroundLoadProcedure created for the load thread)
    uint32_t unk300;                          // 300  std::uint32_t
    uint32_t unk304;                          // 304  std::uint32_t
    int32_t unk308;                           // 308  std::int32_t
    char lastLoadedRTTI[260];                 // 30C
    uint32_t lastError;                       // 410  std::uint32_t
    char lastErrorMessage[260];               // 414
    char filePath[264];                       // 518

    // ---- class methods (classhdr.py) ----
    SKD_METHOD NiStream* Construct();                   // sub_140ee3980
    SKD_METHOD void Destruct();                         // sub_140ee3be0
    SKD_METHOD void InsertObject(NiSkinPartition* val /* src: GUESS (medium) */);  // sub_140ee3de0
    SKD_METHOD void RemoveAllObjects();                 // sub_140ee3f50
    SKD_METHOD void SaveCString(const char* str /* src: GUESS (medium) */); // sub_140ee48e0
    __declspec(noinline) long long* LoadFixedString(long long* out /* src: GUESS (medium) */); // sub_140ee4990
    SKD_METHOD void SaveFixedString(long long* keyPtr /* src: GUESS (low) */); // sub_140ee4a50
    SKD_METHOD void LoadCStringAsFixedString(void* fixedStrOut /* src: GUESS (medium) */); // sub_140ee4af0
    SKD_METHOD void UpdateObjectGroups();               // sub_140ee8110
    SKD_METHOD unsigned int ReadBytes(void* dst /* src: GUESS (medium) */, unsigned int n /* src: GUESS (medium) */); // sub_140ee86b0
    SKD_METHOD long long LoadCString(long long* outBuf /* src: GUESS (medium) */); // sub_140ee4820
    SKD_METHOD unsigned ReadUInt32(void* dst__p);       // sub_140edcbf0
    __declspec(noinline) hkReferencedObject* ReadHavokObject();   // sub_1410cf600
    SKD_METHOD void RemoveChild(void* target__p);       // sub_140ee3ed0
    SKD_METHOD unsigned int ExecuteAndSignalCompletion(); // sub_140ee43b0
    SKD_METHOD long long SetFileName(const char* src /* src: GUESS (high) */); // sub_140ee4420
    SKD_METHOD unsigned int UpdateLoadStateAndGetProgress(void* outRatios__p); // sub_140ee4480
    SKD_METHOD unsigned int ProcessPendingStateCompletion(); // sub_140ee45a0
    SKD_METHOD unsigned Deactivate();                   // sub_140ee45e0
    static SKD_METHOD unsigned int GetVersionFromString(void* source__p); // sub_140ee4790
    SKD_METHOD void ChangeObject_140ee4f80(void* obj__p); // sub_140ee4f80
    SKD_METHOD unsigned GetLinkIDFromObject_140ee5060(void* pkObject__p); // sub_140ee5060
    SKD_METHOD void ReadLinkID() noexcept;              // sub_140ee50f0
    SKD_METHOD NiObject* ResolveLinkID();               // sub_140ee5310
    SKD_METHOD void* GetObjectFromLinkID();             // sub_140ee5390
    SKD_METHOD unsigned GetNumberOfLinkIDs();           // sub_140ee53f0
    SKD_METHOD __int64 SetNumberOfLinkIDs(unsigned value /* src: GUESS (medium) */); // sub_140ee5430
    SKD_METHOD void* GetGroupFromID(unsigned int index /* src: GUESS (medium) */); // sub_140ee54b0
    static SKD_METHOD long long RegisterPostProcessFunction(long long callback /* src: GUESS (low) */); // sub_140ee5770
    static SKD_METHOD void* _SDMInit();                 // sub_140ee5810
    static SKD_METHOD long long _SDMShutdown();         // sub_140ee5930
    SKD_METHOD char GetNextSearchPath(char* dst /* src: GUESS (high) */); // sub_140ee5a60
    SKD_METHOD bool LoadHeader_140ee5ab0();             // sub_140ee5ab0
    SKD_METHOD long long SaveHeader_140ee5ed0();        // sub_140ee5ed0
    SKD_METHOD bool SaveStream_140ee6670();             // sub_140ee6670
    SKD_METHOD void RegisterObjects_140ee69c0();        // sub_140ee69c0
    SKD_METHOD void LoadTopLevelObjects_140ee6a20();    // sub_140ee6a20
    SKD_METHOD void SaveTopLevelObjects_140ee6bc0();    // sub_140ee6bc0
    SKD_METHOD unsigned PreSaveObjectSizeTable_140ee6e40(); // sub_140ee6e40
    SKD_METHOD bool SaveObjectSizeTable_140ee6ec0(int targetPosition /* src: GUESS (medium) */); // sub_140ee6ec0
    SKD_METHOD bool LoadObjectSizeTable_140ee6f60();    // sub_140ee6f60
    SKD_METHOD long long SetSelectiveUpdateFlagsTTTFRecursive(void* node /* src: GUESS (medium) */); // sub_140ee70c0
    SKD_METHOD unsigned long long LoadRTTIString(char* buffer /* src: GUESS (medium) */); // sub_140ee7140
    SKD_METHOD int RTTIError(const char* pcRTTI /* name src: FO4_PDB */); // sub_140ee7a20
    SKD_METHOD void SaveFixedStringTable();             // sub_140ee7ab0
    SKD_METHOD bool LoadFixedStringTable();             // sub_140ee7c20
    SKD_METHOD int SaveObjectGroups();                  // sub_140ee8040
    SKD_METHOD int WriteByte(void* arg__p);             // sub_140ee8830
    SKD_METHOD unsigned ReadMultipleLinkIDs();          // sub_140ee51a0
    static SKD_METHOD void UnregisterPostProcessFunction(void* a1__p); // sub_140ee57a0
    SKD_METHOD void LoadObjectGroups();                 // sub_140ee7e50
    SKD_METHOD NiStream* Destruct_140ee9550(unsigned int flags); // sub_140ee9550
    SKD_METHOD bool LoadStream_140ee6190();             // sub_140ee6190
    SKD_METHOD void FreeLoadData();                     // sub_140ee7040
    SKD_METHOD void SaveRTTI();                         // sub_140ee7560
    SKD_METHOD unsigned int InitBackgroundLoadThread(); // sub_140ee8320
};

static_assert(sizeof(NiStream) == 0x620, "NiStream layout");
static_assert(offsetof(NiStream, header) == 0x08, "NiStream layout");
static_assert(offsetof(NiStream, groups) == 0xD0, "NiStream layout");
static_assert(offsetof(NiStream, objectGroups) == 0xE8, "NiStream layout");
static_assert(offsetof(NiStream, nifMaxVersion) == 0x100, "NiStream layout");
static_assert(offsetof(NiStream, nifMaxUserDefinedVersion) == 0x104, "NiStream layout");
static_assert(offsetof(NiStream, inputFilePath) == 0x108, "NiStream layout");
static_assert(offsetof(NiStream, saveLittleEndian) == 0x20C, "NiStream layout");
static_assert(offsetof(NiStream, sourceIsLittleEndian) == 0x20D, "NiStream layout");
static_assert(offsetof(NiStream, unk20E) == 0x20E, "NiStream layout");
static_assert(offsetof(NiStream, searchPath) == 0x210, "NiStream layout");
static_assert(offsetof(NiStream, objects) == 0x218, "NiStream layout");
static_assert(offsetof(NiStream, objectSizes) == 0x238, "NiStream layout");
static_assert(offsetof(NiStream, topObjects) == 0x258, "NiStream layout");
static_assert(offsetof(NiStream, fixedStrings) == 0x278, "NiStream layout");
static_assert(offsetof(NiStream, iStr) == 0x298, "NiStream layout");
static_assert(offsetof(NiStream, oStr) == 0x2A0, "NiStream layout");
static_assert(offsetof(NiStream, linkIndex) == 0x2A8, "NiStream layout");
static_assert(offsetof(NiStream, linkBlockIndex) == 0x2AC, "NiStream layout");
static_assert(offsetof(NiStream, registerMap) == 0x2B0, "NiStream layout");
static_assert(offsetof(NiStream, niAVObjectFlags) == 0x2D0, "NiStream layout");
static_assert(offsetof(NiStream, niTimeControllerFlags) == 0x2D2, "NiStream layout");
static_assert(offsetof(NiStream, niPropertyFlags) == 0x2D4, "NiStream layout");
static_assert(offsetof(NiStream, backgroundLoadStatus) == 0x2D8, "NiStream layout");
static_assert(offsetof(NiStream, backgroundLoadExitStatus) == 0x2DC, "NiStream layout");
static_assert(offsetof(NiStream, load) == 0x2E0, "NiStream layout");
static_assert(offsetof(NiStream, link) == 0x2E4, "NiStream layout");
static_assert(offsetof(NiStream, postLink) == 0x2E8, "NiStream layout");
static_assert(offsetof(NiStream, loadThread) == 0x2F0, "NiStream layout");
static_assert(offsetof(NiStream, backgroundLoadProcedure) == 0x2F8, "NiStream layout");
static_assert(offsetof(NiStream, unk300) == 0x300, "NiStream layout");
static_assert(offsetof(NiStream, unk304) == 0x304, "NiStream layout");
static_assert(offsetof(NiStream, unk308) == 0x308, "NiStream layout");
static_assert(offsetof(NiStream, lastLoadedRTTI) == 0x30C, "NiStream layout");
static_assert(offsetof(NiStream, lastError) == 0x410, "NiStream layout");
static_assert(offsetof(NiStream, lastErrorMessage) == 0x414, "NiStream layout");
static_assert(offsetof(NiStream, filePath) == 0x518, "NiStream layout");
