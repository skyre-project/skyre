// TESFile -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESFile/TESFile.cpp, src/shared/tesforms/TESFile/TESFile_p2.cpp, src/shared/tesforms/TESFile/TESFile_p3.cpp, src/shared/tesforms/TESFile/TESFile_p4.cpp, src/shared/tesforms/TESFile/TESFile_p5.cpp, src/shared/tesforms/TESFile/TESFile_p14.cpp, src/shared/tesforms/TESFile/TESFile_p8.cpp, src/shared/tesforms/TESFile/TESFile_p13.cpp, src/shared/tesforms/TESFile/TESFile_p16.cpp, src/shared/tesforms/TESFile/TESFile_p9.cpp, src/shared/tesforms/TESFile/TESFile_p10.cpp, src/shared/tesforms/TESFile/TESFile_p11.cpp, src/shared/tesforms/TESFile/TESFile_p12.cpp, src/shared/tesforms/TESFile/TESFile_p15.cpp, src/shared/tesforms/TESFile/TESFile_p17.cpp, src/shared/tesforms/TESFile/TESFile_p6.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSFile;
struct NiTMapBase;
struct Struct_1401c9d00;
struct Struct_1401cac40;
struct TESObjectCELL;

struct Struct_1401cbaf0;  // classhdr: method type
struct BGSTypedItem;  // classhdr: method type
struct TESForm;  // classhdr: method type
struct Opaque_1401ce010_a3;  // classhdr: method type
struct Opaque_1401ce010_a4;  // classhdr: method type
struct Opaque_1402f3550_out__p;  // classhdr: method type
struct Struct_14027d2e0;  // classhdr: method type
struct TESFileChunkHeader;  // classhdr: method type
struct TESFile {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    uint32_t lastError;                       // 00  REX::TEnumSet<Error, std::uint32_t>
    uint32_t pad004;                          // 04  std::uint32_t
    TESFile* threadSafeParent;                // 08
    NiTMapBase* threadSafeFileMap;            // 10  (retail code: NiTMapBase)
    uint64_t memoryBuffer;                    // 18  std::uint64_t  // src: GUESS (confidence: high) (whole file read into it when ESMs load in memory, readers copy from it)
    uint32_t memoryBufferSize;                // 20  std::uint32_t  // src: GUESS (confidence: high) (byte size of the in-memory image, bounds every read from it)
    uint32_t memoryReadOffset;                // 24  std::uint32_t  // src: GUESS (confidence: high) (read position in the in-memory image, checked against its size)
    uint8_t ownsMemoryBuffer;                 // 28  std::uint8_t  // src: GUESS (confidence: high) (buffer freed on destruction only if set, cleared when a copy shares the source's buffer)
    bool isInMemory;                          // 29  // src: GUESS (confidence: high) (set after the whole file is read into memory, then reads and seeks use the buffer)
    uint16_t pad02A;                          // 2A  std::uint16_t
    uint32_t pad02C;                          // 2C  std::uint32_t
    BSFile* lockedFile;                       // 30
    BSFile* file;                             // 38
    void* formUserDataBitArray;               // 40  TESBitArrayFile*
    void* formVersionBitArray;                // 48  TESBitArrayFile*
    void* formIDBitArray;                     // 50  TESBitArrayFile*
    char fileName[260];                       // 58
    char path[260];                           // 15C
    char* buffer;                             // 260
    uint32_t bufferAllocSize;                 // 268  std::uint32_t
    uint32_t firstCellOffset;                 // 26C  std::uint32_t
    uint32_t currCellOffset;                  // 270  std::uint32_t
    uint32_t unk274;                          // 274  std::uint32_t
    TESObjectCELL* currCell;                  // 278
    uint32_t currRefOffset;                   // 280  std::uint32_t
    clib::FORM currentform;                   // 284  FORM
    uint32_t currentchunkID;                  // 29C  std::uint32_t
    uint32_t actualChunkSize;                 // 2A0  std::uint32_t
    uint32_t filesize;                        // 2A4  std::uint32_t
    uint32_t fileOffset;                      // 2A8  std::uint32_t
    uint32_t formoffset;                      // 2AC  std::uint32_t
    uint32_t chunkoffset;                     // 2B0  std::uint32_t
    clib::FORM saveform;                      // 2B4  FORM
    uint32_t saveFormOffset;                  // 2CC  std::uint32_t
    uint64_t saveChunkOffset;                 // 2D0  std::uint64_t
    Struct_1401cac40* grouplist;              // 2D8  (retail code: Struct_1401cac40)  // src: FO4_PDB (confidence: high) TESFile::m_grouplist (innermost group record, tested in CloseTES and popped by CloseGroup)
    uint64_t grouplistNext;                   // 2E0  std::uint64_t  // src: FO4_PDB (confidence: high) TESFile::m_grouplist.m_pkNext (next list node that becomes current when a group closes)
    uint8_t hasGroups;                        // 2E8  std::uint8_t  // src: FO4_PDB (confidence: high) TESFile::bHasGroups (set in LoadTESInfo and tested in FindForm in both games)
    bool isBigEndian;                         // 2E9
    uint8_t unk2EA;                           // 2EA  std::uint8_t
    uint8_t pad2EB;                           // 2EB  std::uint8_t
    clib::BV_TESFile_fileData fileData;       // 2EC  REX::W32::WIN32_FIND_DATAA (view: our accesses)
    float version;                            // 42C
    uint32_t formCount;                       // 430  std::uint32_t
    uint32_t nextFormID;                      // 434  std::uint32_t
    uint32_t recordFlags;                     // 438  REX::TEnumSet<RecordFlag, std::uint32_t>
    uint32_t pad43C;                          // 43C  std::uint32_t
    clib::BSSimpleList<char*> masters;        // 440  BSSimpleList<const char*>
    clib::BSSimpleList<void*> mastersData;    // 450  BSSimpleList<std::uint64_t*>
    uint32_t masterCount;                     // 460  std::uint32_t
    uint32_t pad464;                          // 464  std::uint32_t
    TESFile** masterPtrs;                     // 468
    clib::BV_TESFile_deletedFormTime deletedFormTime; // 470  REX::W32::FILETIME (view: our accesses)
    uint8_t compileIndex;                     // 478  std::uint8_t
    uint8_t pad479;                           // 479  std::uint8_t
    uint16_t smallFileCompileIndex;           // 47A  std::uint16_t
    uint32_t pad47C;                          // 47C  std::uint32_t
    clib::BSString createdBy;                 // 480  BSString
    clib::BSString summary;                   // 490  BSString
    char* decompressedFormBuffer;             // 4A0
    uint32_t decompressedFormBufferSize;      // 4A8  std::uint32_t
    uint32_t pad4AC;                          // 4AC  std::uint32_t
    void* reservedDecompressionBuffer;        // 4B0
    uint32_t reservedDecompressionBufferSize; // 4B8  std::uint32_t
    uint32_t pad4BC;                          // 4BC  std::uint32_t
    Struct_1401c9d00* interiorCellOffsetData; // 4C0  (retail code: Struct_1401c9d00)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bool ReadUInt16(unsigned short* value /* src: GUESS (medium) */); // sub_14017a260
    SKD_METHOD bool ReadUInt32(unsigned int* value /* src: GUESS (medium) */); // sub_14017a2a0
    SKD_METHOD bool OpenTES(unsigned int mode /* src: GUESS (medium) */, unsigned char forceWrite /* src: GUESS (medium) */); // sub_1401ca460
    SKD_METHOD unsigned LoadTESInfo(TESFile* original /* src: GUESS (high) */); // sub_1401caf90
    SKD_METHOD char IsHigherVersionThanSupported_cb8e0();        // sub_1401cb8e0
    SKD_METHOD char MastersChecked(Struct_1401cbaf0* loaded /* src: GUESS (medium) */);             // sub_1401cba10
    SKD_METHOD bool ResolveChildGraph();                // sub_1401cc550
    SKD_METHOD void AddToDataHandler();                 // sub_1401cc730
    __declspec(noinline) void StartGroup(int flags /* src: GUESS (low) */);           // sub_1401cc840
    SKD_METHOD bool SeekNextForm(bool skipIgnored, bool noSubrec); // sub_1401cd400
    SKD_METHOD unsigned int GetTESForm();               // sub_1401cd7d0
    SKD_METHOD char Seek(unsigned off /* src: GUESS (high) */); // sub_1401cd860
    SKD_METHOD unsigned GetCurrentSubRecordType();      // sub_1401cdc10
    SKD_METHOD TESFile* GetThreadSafeFile(unsigned int token /* src: GUESS (low) */); // sub_1401ce7e0
    SKD_METHOD void RemoveFromOwnedIDMap();             // sub_1401d0240
    SKD_METHOD bool ReadTripleWordArray(unsigned* dst /* src: GUESS (medium) destination buffer */, unsigned count /* src: GUESS (medium) number of triples */); // sub_1401eba40
    SKD_METHOD bool ReadUInt16_1403eaa30(unsigned short* dst /* src: GUESS (medium) */); // sub_1403eaa30
    SKD_METHOD BGSTypedItem* LoadNamedFormSubrecord();  // sub_14048a1f0
    SKD_METHOD void DecompressCurrentForm();            // sub_1401cee60
    SKD_METHOD char CloseTES(char force /* src: GUESS (medium) */); // sub_1401cac40
    SKD_METHOD bool ReadData(void* dst, unsigned n);    // sub_1401cdd10
    SKD_METHOD bool NextChunk();                        // sub_1401cdc60
    SKD_METHOD TESFile* Construct(const char* dir /* src: GUESS (medium) */, const char* name /* src: GUESS (medium) */, unsigned bufSize /* src: GUESS (medium) */, unsigned mode /* src: GUESS (medium) */, TESFile* parent /* src: GUESS (medium) */);           // sub_1401c9b20
    SKD_METHOD void Destruct_1401c9d00() noexcept;      // sub_1401c9d00
    __declspec(noinline) bool Delete();                           // sub_1401caeb0
    SKD_METHOD bool IsOpen();                           // sub_1401caf60
    SKD_METHOD char FindForm(TESForm* target /* src: GUESS (medium) */);           // sub_1401ccd50
    SKD_METHOD void StartAndEndGroupsForForm(TESForm* reader /* src: GUESS (low) */); // sub_1401ccf10
    SKD_METHOD bool TESRewindChunk();                   // sub_1401cd390
    SKD_METHOD void ClearChunkStateIfNoForm(char skipChunkHeader /* src: GUESS (low) */); // sub_1401cd780
    SKD_METHOD unsigned long long GetFormAtOffset(ptrdiff_t offset /* src: GUESS (medium) */);       // sub_1401cdb10
    SKD_METHOD unsigned CopyCurrentFormToBuffer(char* dst /* src: GUESS (medium) */, unsigned maxSize /* src: GUESS (medium) */); // sub_1401cdb50
    SKD_METHOD char SetFilename(const char* name /* src: GUESS (medium) */); // sub_1401cdf40
    SKD_METHOD int StartForm(TESForm* record /* src: GUESS (high) (record block read at 0x10, 0x14, 0x1a) */, Opaque_1401ce010_a3* startGroup /* src: GUESS (medium) */, Opaque_1401ce010_a4* endGroup /* src: GUESS (medium) */);     // sub_1401ce010
    SKD_METHOD unsigned long long LoadForm(TESForm* form /* src: GUESS (medium) */);           // sub_1401ce0d0
    SKD_METHOD int CloseForm();                         // sub_1401ce2d0
    SKD_METHOD bool ReadRecordHeader(Struct_1401cac40* buf /* src: GUESS (high) */, unsigned flags /* src: GUESS (low) */); // sub_1401ce330
    SKD_METHOD void SetFile(BSFile* file /* src: GUESS (high) */); // sub_1401ce900
    SKD_METHOD void DestroyThreadSafeFileMap();         // sub_1401ce980
    SKD_METHOD void* GetDecompressedBuffer();           // sub_1401cee10
    SKD_METHOD bool ReadChunkHeader();                  // sub_1401cf2e0
    SKD_METHOD void ClearMasterLists();                 // sub_1401cf4c0
    SKD_METHOD char* GetThreadSafeCopy(unsigned int key /* src: GUESS (medium) */, unsigned int flags /* src: GUESS (medium) */); // sub_1401cf680
    SKD_METHOD TESFile* Construct_1401cf970(TESFile* src /* src: GUESS (medium) */, int allocSize /* src: GUESS (medium) */); // sub_1401cf970
    SKD_METHOD unsigned ReadRaw(void* dst /* src: GUESS (high) */, unsigned n /* src: GUESS (medium) */); // sub_1401cfc50
    SKD_METHOD unsigned char ReadSwappedHeader_14017a390(unsigned int* swapBuf /* src: GUESS (medium) */); // sub_14017a390
    SKD_METHOD void SetFlagBit0(char flag /* src: GUESS (high) */); // sub_140190b10
    SKD_METHOD unsigned int GetTempOffsetForCell(TESObjectCELL* cell /* src: GUESS (medium) */); // sub_1401cb640
    SKD_METHOD void PushRecordAndNotify(void* record__p); // sub_1401cc930
    SKD_METHOD void EndGroup();                         // sub_1401ccab0
    SKD_METHOD void FlushPendingChunks();               // sub_1401cd1c0
    SKD_METHOD bool ProcessCurrentForm();               // sub_1401cd5d0
    SKD_METHOD char SetOffsetChunk(unsigned int readPos /* src: GUESS (medium) */); // sub_1401cda00
    SKD_METHOD int AddTESForm(TESForm* ctx /* src: GUESS (low) */, void* param3__p, void* param4__p); // sub_1401cdf90
    SKD_METHOD TESFile* ScrapBuffer(size_t size /* src: GUESS (medium) */); // sub_1401ceb90
    SKD_METHOD unsigned long long ReadFormHeader();     // sub_1401cf0f0
    SKD_METHOD void OpenAndValidateHeader(void* param2 /* src: GUESS (low) */, void* param3 /* src: GUESS (low) */, void* param4__p, TESFile* param5 /* src: GUESS (low) */); // sub_1401cfde0
    SKD_METHOD bool ReadCSTD(unsigned int* buf /* src: GUESS (medium) */); // sub_14026a570
    SKD_METHOD bool ReadStyleData(unsigned int* record /* src: GUESS (medium) */); // sub_14026a640
    SKD_METHOD char ReadEndianCorrectedData_14027d2e0(Struct_14027d2e0* buf /* src: GUESS (low) */); // sub_14027d2e0
    SKD_METHOD bool ReadDNAMData(void* dst /* src: GUESS (medium) */); // sub_14028da20
    SKD_METHOD bool ReadWeaponData(void* dst /* src: GUESS (medium) */); // sub_14028da90
    __declspec(noinline) void LoadDNAMData(void* out__p, void* rawIn__p); // sub_14028dba0
    __declspec(noinline) void ReadDNAM(void* out__p, uint8_t* srcBuf /* src: GUESS (medium) */); // sub_14028dff0
    SKD_METHOD char ReadEndianAware(uint16_t* swapBuf /* src: GUESS (medium) */); // sub_140313ae0
    SKD_METHOD bool ReadEndianAwareEntry(char* recordBuf /* src: GUESS (medium) */); // sub_1403b5c50
    SKD_METHOD char ReadRecordHeader_1403b5d40(unsigned short* header /* src: GUESS (medium) */); // sub_1403b5d40
    SKD_METHOD bool ReadRelationData(void* buf /* src: GUESS (low) */); // sub_1403b5dc0
    SKD_METHOD char ReadEndianAdjustedData(Struct_14027d2e0* dst /* src: GUESS (medium) */); // sub_1403ca810
    SKD_METHOD char ReadEndianCorrectedDWORD(uint16_t* words /* src: GUESS (medium) */); // sub_1403f3770
    SKD_METHOD char ReadHeaderPair(unsigned int* outPair /* src: GUESS (medium) */); // sub_14048cc80
    SKD_METHOD unsigned TESRewind(bool readFirst /* src: GUESS (high) */); // sub_1401cd2b0
    SKD_METHOD bool GetNextForm(bool noSubrec);         // sub_1401cd5f0
    SKD_METHOD unsigned ReadFirstHeader();              // sub_1401cecc0
    SKD_METHOD void SetTempOffsetForCell(const TESObjectCELL* cell /* src: GUESS (high) */, unsigned int offset /* src: GUESS (medium) */);            // sub_1401cb700
    SKD_METHOD __int64 ReadBigEndianU32(uint32_t* value /* src: GUESS (medium) */); // sub_14017a2e0
    SKD_METHOD long long ReadUInt32Array(unsigned* out /* src: GUESS (medium) */, unsigned count /* src: GUESS (medium) */); // sub_14017a320
    SKD_METHOD unsigned FindInteriorCellOffset(TESObjectCELL* form); // sub_1401cb6a0
    SKD_METHOD unsigned SetInteriorOffsetForCell(TESObjectCELL* form /* src: GUESS (high) */, unsigned value /* src: GUESS (high) */); // sub_1401cb7f0
    SKD_METHOD int EasyWrite(Struct_1401cac40* buf /* src: GUESS (high) */, unsigned count /* src: GUESS (high) */);   // sub_1401cfe50
    SKD_METHOD void ReadFormIDArray(unsigned char wordCount /* src: GUESS (high) */, long long* outBuffer /* src: GUESS (medium) */); // sub_1401d83c0
    SKD_METHOD bool ReadUInt32Array_1401d8e30(unsigned int* values /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */); // sub_1401d8e30
    SKD_METHOD char ReadUInt32BE(unsigned int* value /* src: GUESS (medium) */); // sub_14025d530
    SKD_METHOD char GetChunkDataStruct(unsigned short* words /* src: GUESS (medium) */);    // sub_140328f70
    SKD_METHOD bool ReadChunkHeader(TESFileChunkHeader* record /* src: GUESS (low) */); // sub_1403ae960
    SKD_METHOD bool ReadBigEndianRecord(char* dst /* src: GUESS (high) */); // sub_1403ca480
    SKD_METHOD char ReadBigEndianVec3Chunk(TESFileChunkHeader* outBuf /* src: GUESS (medium) */); // sub_1403ca5d0
    SKD_METHOD bool ReadRecordHeader_1403ca680(char* buffer /* src: GUESS (medium) */); // sub_1403ca680
    SKD_METHOD bool ReadBigEndianRecord_1403ca720(void* record /* src: GUESS (medium) */); // sub_1403ca720
    SKD_METHOD char ReadChunkHeader_1403dd3d0(unsigned short* header /* src: GUESS (medium) */); // sub_1403dd3d0
    SKD_METHOD char ReadEndianU16(uint16_t* value /* src: GUESS (medium) */); // sub_1403e21a0
    SKD_METHOD char ReadDwordSwapped(unsigned int* dst /* src: GUESS (medium) */); // sub_1403e2e30
    SKD_METHOD bool ReadGUID(void* guid /* src: GUESS (medium) */); // sub_14045c850
    SKD_METHOD unsigned char ReadSwappedHeader(void* header /* src: GUESS (medium) */); // sub_14045c8f0
    SKD_METHOD char ReadUInt32_14045c9a0(unsigned int* value /* src: GUESS (medium) */); // sub_14045c9a0
    SKD_METHOD bool GenIndexTable(Struct_1401cbaf0* loaded__p);  // sub_1401cbaf0
    SKD_METHOD __int64 MastersChanged();                // sub_1401cc400
    SKD_METHOD unsigned long long CheckMastersPresent(); // sub_1401cc4e0
    SKD_METHOD bool ReadSwappedChunk16(unsigned int* buf /* src: GUESS (medium) */); // sub_14026a4e0
    SKD_METHOD char ReadUInt32Endian(uint32_t* value /* src: GUESS (medium) */); // sub_14026a730
    SKD_METHOD bool ReadEndianAwareDwords32(uint32_t* dwords /* src: GUESS (medium) */); // sub_14026a780
    SKD_METHOD char ReadSwapped8(unsigned int* buf /* src: GUESS (medium) */); // sub_14027d220
    SKD_METHOD bool ReadRecordSwapped(unsigned int* record /* src: GUESS (medium) */); // sub_14027d280
    SKD_METHOD char ReadUInt16_14025e6f0(unsigned short* value /* src: GUESS (medium) */); // sub_14025e6f0
    SKD_METHOD bool ReadSwappedRecords(unsigned int* buf /* src: GUESS (high) */, unsigned int count /* src: GUESS (high) */); // sub_14029bee0
    SKD_METHOD bool ReadEndianCorrectedData(unsigned* buf); // sub_140321a50
    SKD_METHOD char ReadHeaderTriplet(unsigned int* dwords /* src: GUESS (medium) */); // sub_140393910
    SKD_METHOD bool ReadSwappedUInt16Array(void* buffer /* src: GUESS (medium) */, unsigned count /* src: GUESS (medium) */); // sub_1403416c0
    SKD_METHOD char ReadEndianAdjustedHeader(uint16_t* record /* src: GUESS (medium) */); // sub_14028d9b0
    SKD_METHOD void CloseGroup();                       // sub_1401ccc80
    SKD_METHOD bool OpenTES_1401ca490(const char* folder /* src: GUESS (high) */, const char* name /* src: GUESS (high) */, unsigned mode /* src: GUESS (high) */, bool isForWriting /* src: GUESS (medium) */); // sub_1401ca490
    SKD_METHOD bool AddMasters(void* list__p);          // sub_1401cbfe0
    SKD_METHOD unsigned long long DependsOnMaster(const char* target /* src: GUESS (medium) */); // sub_1401cc390
    SKD_METHOD bool IsCompiledFile();                   // sub_1401cc700
    SKD_METHOD bool NextGroup();                        // sub_1401ccee0
    SKD_METHOD bool GetMaster();                        // sub_1401ce3e0
    SKD_METHOD unsigned AdjustFormIDFileIndex(unsigned* id /* src: GUESS (medium) */); // sub_1401ce440
    static SKD_METHOD void DeleteFileList(void* self__p); // sub_1401ce6f0
    SKD_METHOD TESFile* GetThreadSafeParent();          // sub_1401ce8b0
    static SKD_METHOD bool GetTempIDCanLoadFromFile(uint32_t id /* src: GUESS (medium) */, TESFile* file /* src: GUESS (high) */); // sub_1401d00f0
    static SKD_METHOD unsigned long long GetFileForTempID(unsigned int key /* src: GUESS (medium) */); // sub_1401d01c0
    SKD_METHOD bool CreateTES(const char* directory, char* name, unsigned mode); // sub_1401ca110
    SKD_METHOD void AddMaster(const char* path /* src: GUESS (medium) */); // sub_1401cbd60
    SKD_METHOD void* OpenGroup(void* payload__p);       // sub_1401ccb40
    static SKD_METHOD void SetTypeForTransientFormID(unsigned key /* src: GUESS (medium) */, TESFile* file /* src: GUESS (medium) */); // sub_1401cff50
    SKD_METHOD int AddChunk(int chunkId /* src: GUESS (medium) */, void* chunkData /* src: GUESS (medium) */, unsigned dataSize /* src: GUESS (medium) */); // sub_1401ce180
    SKD_METHOD TESFile* GetMasterByIndex(unsigned n);   // sub_1401cbc90
    SKD_METHOD unsigned int GetMasterCount();           // sub_1401cbd00
    SKD_METHOD unsigned int GetCompileIndex();          // sub_1401cc6b0
    SKD_METHOD void SetCompileIndex(unsigned char idx /* src: GUESS (high) */); // sub_1401cc6c0
    SKD_METHOD bool TestRecordFlagsBit9();              // sub_1401ce420
    SKD_METHOD bool TestRecordFlagsBit7();              // sub_1401ce650
    SKD_METHOD void SeekRaw(int offset /* src: GUESS (medium) */, unsigned whence /* src: GUESS (high) */); // sub_1401cfcf0
    SKD_METHOD bool ReadDataEndianSwapped(unsigned int* dwords /* src: GUESS (medium) */); // sub_140204000
    SKD_METHOD bool ReadChunk(char* outBuf /* src: GUESS (low) (passed to sub_140263100 as first arg) */); // sub_1402634c0
    SKD_METHOD bool ReadEndianSwappedHeader(Struct_14027d2e0* dst /* src: GUESS (medium) */); // sub_14032c620
    SKD_METHOD bool ReadVector4(void* dst /* src: GUESS (medium) */); // sub_1404501e0
    SKD_METHOD bool ReadChunkHeader_140450250(void* dst /* src: GUESS (medium) */); // sub_140450250
    SKD_METHOD char ReadUInt32_140452e40(unsigned int* value /* src: GUESS (medium) */); // sub_140452e40
    SKD_METHOD void* InitRangeIterator(unsigned long long begin /* src: GUESS (low) */, unsigned long long end /* src: GUESS (low) */); // sub_1401ceb70
    SKD_METHOD bool GetActive();                        // sub_1401ce5b0
};

static_assert(sizeof(TESFile) == 0x4C8, "TESFile layout");
static_assert(offsetof(TESFile, lastError) == 0x00, "TESFile layout");
static_assert(offsetof(TESFile, pad004) == 0x04, "TESFile layout");
static_assert(offsetof(TESFile, threadSafeParent) == 0x08, "TESFile layout");
static_assert(offsetof(TESFile, threadSafeFileMap) == 0x10, "TESFile layout");
static_assert(offsetof(TESFile, memoryBuffer) == 0x18, "TESFile layout");
static_assert(offsetof(TESFile, memoryBufferSize) == 0x20, "TESFile layout");
static_assert(offsetof(TESFile, memoryReadOffset) == 0x24, "TESFile layout");
static_assert(offsetof(TESFile, ownsMemoryBuffer) == 0x28, "TESFile layout");
static_assert(offsetof(TESFile, isInMemory) == 0x29, "TESFile layout");
static_assert(offsetof(TESFile, pad02A) == 0x2A, "TESFile layout");
static_assert(offsetof(TESFile, pad02C) == 0x2C, "TESFile layout");
static_assert(offsetof(TESFile, lockedFile) == 0x30, "TESFile layout");
static_assert(offsetof(TESFile, file) == 0x38, "TESFile layout");
static_assert(offsetof(TESFile, formUserDataBitArray) == 0x40, "TESFile layout");
static_assert(offsetof(TESFile, formVersionBitArray) == 0x48, "TESFile layout");
static_assert(offsetof(TESFile, formIDBitArray) == 0x50, "TESFile layout");
static_assert(offsetof(TESFile, fileName) == 0x58, "TESFile layout");
static_assert(offsetof(TESFile, path) == 0x15C, "TESFile layout");
static_assert(offsetof(TESFile, buffer) == 0x260, "TESFile layout");
static_assert(offsetof(TESFile, bufferAllocSize) == 0x268, "TESFile layout");
static_assert(offsetof(TESFile, firstCellOffset) == 0x26C, "TESFile layout");
static_assert(offsetof(TESFile, currCellOffset) == 0x270, "TESFile layout");
static_assert(offsetof(TESFile, unk274) == 0x274, "TESFile layout");
static_assert(offsetof(TESFile, currCell) == 0x278, "TESFile layout");
static_assert(offsetof(TESFile, currRefOffset) == 0x280, "TESFile layout");
static_assert(offsetof(TESFile, currentform) == 0x284, "TESFile layout");
static_assert(offsetof(TESFile, currentchunkID) == 0x29C, "TESFile layout");
static_assert(offsetof(TESFile, actualChunkSize) == 0x2A0, "TESFile layout");
static_assert(offsetof(TESFile, filesize) == 0x2A4, "TESFile layout");
static_assert(offsetof(TESFile, fileOffset) == 0x2A8, "TESFile layout");
static_assert(offsetof(TESFile, formoffset) == 0x2AC, "TESFile layout");
static_assert(offsetof(TESFile, chunkoffset) == 0x2B0, "TESFile layout");
static_assert(offsetof(TESFile, saveform) == 0x2B4, "TESFile layout");
static_assert(offsetof(TESFile, saveFormOffset) == 0x2CC, "TESFile layout");
static_assert(offsetof(TESFile, saveChunkOffset) == 0x2D0, "TESFile layout");
static_assert(offsetof(TESFile, grouplist) == 0x2D8, "TESFile layout");
static_assert(offsetof(TESFile, grouplistNext) == 0x2E0, "TESFile layout");
static_assert(offsetof(TESFile, hasGroups) == 0x2E8, "TESFile layout");
static_assert(offsetof(TESFile, isBigEndian) == 0x2E9, "TESFile layout");
static_assert(offsetof(TESFile, unk2EA) == 0x2EA, "TESFile layout");
static_assert(offsetof(TESFile, pad2EB) == 0x2EB, "TESFile layout");
static_assert(offsetof(TESFile, fileData) == 0x2EC, "TESFile layout");
static_assert(offsetof(TESFile, version) == 0x42C, "TESFile layout");
static_assert(offsetof(TESFile, formCount) == 0x430, "TESFile layout");
static_assert(offsetof(TESFile, nextFormID) == 0x434, "TESFile layout");
static_assert(offsetof(TESFile, recordFlags) == 0x438, "TESFile layout");
static_assert(offsetof(TESFile, pad43C) == 0x43C, "TESFile layout");
static_assert(offsetof(TESFile, masters) == 0x440, "TESFile layout");
static_assert(offsetof(TESFile, mastersData) == 0x450, "TESFile layout");
static_assert(offsetof(TESFile, masterCount) == 0x460, "TESFile layout");
static_assert(offsetof(TESFile, pad464) == 0x464, "TESFile layout");
static_assert(offsetof(TESFile, masterPtrs) == 0x468, "TESFile layout");
static_assert(offsetof(TESFile, deletedFormTime) == 0x470, "TESFile layout");
static_assert(offsetof(TESFile, compileIndex) == 0x478, "TESFile layout");
static_assert(offsetof(TESFile, pad479) == 0x479, "TESFile layout");
static_assert(offsetof(TESFile, smallFileCompileIndex) == 0x47A, "TESFile layout");
static_assert(offsetof(TESFile, pad47C) == 0x47C, "TESFile layout");
static_assert(offsetof(TESFile, createdBy) == 0x480, "TESFile layout");
static_assert(offsetof(TESFile, summary) == 0x490, "TESFile layout");
static_assert(offsetof(TESFile, decompressedFormBuffer) == 0x4A0, "TESFile layout");
static_assert(offsetof(TESFile, decompressedFormBufferSize) == 0x4A8, "TESFile layout");
static_assert(offsetof(TESFile, pad4AC) == 0x4AC, "TESFile layout");
static_assert(offsetof(TESFile, reservedDecompressionBuffer) == 0x4B0, "TESFile layout");
static_assert(offsetof(TESFile, reservedDecompressionBufferSize) == 0x4B8, "TESFile layout");
static_assert(offsetof(TESFile, pad4BC) == 0x4BC, "TESFile layout");
static_assert(offsetof(TESFile, interiorCellOffsetData) == 0x4C0, "TESFile layout");
