// BSResource -- functions of the original (names from its link map / debug information).
// Declares the methods of src/engine/bsresource/BSResource/BSResource.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "skd_ints.h"
#include "types/_nested.h"

// a namespace in the original
struct BSResource__LooseFileLocation;  // classhdr: method type
struct Struct_140546d20;  // classhdr: method type
struct Struct_140ec9c20;  // classhdr: method type
struct Struct_140152b50;  // classhdr: method type
struct Struct_1404231a0;  // classhdr: method type
struct Struct_140507d00;  // classhdr: method type
struct BSResourceLoaderContext;  // classhdr: method type
struct Struct_140508860;  // classhdr: method type
struct BSResource__Location;  // classhdr: method type
struct Struct_14051b2f0;  // classhdr: method type
struct Struct_1405137e0;  // classhdr: method type
struct Struct_140514060;  // classhdr: method type
struct BSResourceCacheSlot;  // classhdr: method type
struct QueuedTerrainDowngradeLink;  // classhdr: method type
struct Struct_14051e180;  // classhdr: method type
struct Struct_14060a920;  // classhdr: method type
struct Struct_140bc6940;  // classhdr: method type
struct Struct_1411760b0;  // classhdr: method type
struct Struct_14042d8f0;  // classhdr: method type
struct Struct_140427d10;  // classhdr: method type
struct BPlusTreeCursorState;  // classhdr: method type
struct Struct_14020bed0;  // classhdr: method type
struct Struct_140ec8d00;  // classhdr: method type
struct BSResource {
    static SKD_METHOD char* PrepareName(char* apBuffer /* name src: FO4_PDB */, unsigned long long auiBufferSize /* name src: FO4_PDB */, char* apName /* name src: FO4_PDB */, char* apPrefix /* name src: FO4_PDB */); // sub_140ecdeb0
    static SKD_METHOD long long SkipPrefix(long long apNameText /* name src: FO4_PDB */, long long apPrefix /* name src: FO4_PDB */); // sub_140ecdfc0
    static SKD_METHOD void KillSDM();                   // sub_140ece330
    static SKD_METHOD void RegisterLocation(BSResource__LooseFileLocation* self /* src: GUESS (medium) */, unsigned priority /* src: GUESS (medium) */); // sub_140ece470
    static SKD_METHOD void** GetLocationRoot(void*** outTable /* src: GUESS (medium) */, char useAltTable /* src: GUESS (low) */); // sub_140ece4c0
    static __declspec(noinline) long long RegisterGlobalPath(long long path /* src: GUESS (low) */); // sub_140ece650
    static SKD_METHOD __int64 RegisterDBForExtension(int key /* src: GUESS (low) */, Struct_140546d20* payload /* src: GUESS (low) */); // sub_140ece7f0
    static SKD_METHOD unsigned int GetStream(Struct_140ec9c20* key /* src: GUESS (low) */, volatile long** owner /* src: GUESS (low) */); // sub_140ece9b0
    static SKD_METHOD unsigned GetOrCreateBaseStream(const char* path /* src: GUESS (high) */, void** out /* src: GUESS (medium) */, unsigned char noArchive /* src: GUESS (medium) */, void* ctx__p); // sub_140ecec80
    static SKD_METHOD bool Exists(void* path /* src: GUESS (medium) */, void* treeRoot /* src: GUESS (low) */); // sub_140ecefb0
    static SKD_METHOD bool RegisterStream(long long formRef /* src: GUESS (low) */, void** scratchArg /* src: GUESS (low) */); // sub_140ecf090
    static SKD_METHOD void RegisterArchive(const char* path /* src: GUESS (high) */, void* pathTree /* src: GUESS (low) */, void* cb__p); // sub_140ecf2e0
    static SKD_METHOD const unsigned char* SkipPrefix_140ecf9f0(const unsigned char* hay, const unsigned char* needle, const unsigned char* tbl); // sub_140ecf9f0
    static SKD_METHOD int GetInfo(void* key__p, void* arg__p, void* ctx__p); // sub_140ecfa70
    static SKD_METHOD errno_t GetModulePath(char* dst /* src: GUESS (high) */, unsigned int dstSize /* src: GUESS (high) */); // sub_140ed78c0
    static SKD_METHOD unsigned long long ResolveQueuedRequest(void* /*owner*/, Struct_140152b50* req /* src: GUESS (high) */, void* data /* src: GUESS (medium) */, void* loader__p, void* outRef__p); // sub_140152e60
    static SKD_METHOD void DrainQueue(void* queue__p, char drain /* src: GUESS (medium) */); // sub_140246390
    static SKD_METHOD void QueueEntryForDeferredRelease(long long slots /* src: GUESS (medium) */, long long entry /* src: GUESS (medium) */, unsigned int index /* src: GUESS (medium) */); // sub_140246e80
    static SKD_METHOD void EntryRelease(Struct_1404231a0* entry /* src: GUESS (high) */); // sub_140246fe0
    static SKD_METHOD void RegisterEntryDBs();          // sub_140428d00
    static SKD_METHOD void* DrainDeferredReleases(void* bucketList__p, void* ctx__p, void* arg3__p); // sub_140429e50
    static SKD_METHOD long long ClearEntryArray(void* self__p); // sub_14042a470
    static SKD_METHOD long long ClearEntryTable(void* self__p); // sub_14042a500
    static SKD_METHOD void Destruct_14042a700(clib::BSTArray<void>* self); // sub_14042a700
    static SKD_METHOD void AssignResourceRef(void* ref /* src: GUESS (low) unused */, void* resourceMgr__p, const char* resourceName /* src: GUESS (medium) lookup name */, void* holder /* src: GUESS (low) unused */, void* outSlot__p); // sub_14042c0e0
    static SKD_METHOD void ShutdownRetireQueue_Forced(long long); // sub_140432810
    static SKD_METHOD void FlushDeferredEntries(void* queue__p, void* ctx__p, void* flushArg__p); // sub_140506a30
    static SKD_METHOD long long ClearEntries(void* self__p); // sub_140506d40
    static SKD_METHOD char DrainDeferredQueue(void* obj__p, char drain /* src: GUESS (medium) */); // sub_1405083f0
    static SKD_METHOD unsigned int ResolveEntryRef(Struct_140507d00* ctx /* src: GUESS (low) */, void* entry__p, void* loadArg /* src: GUESS (medium) */, void* loader__p, void* outRef__p); // sub_140508cc0
    static SKD_METHOD unsigned int AcquireEntryReference(BSResourceLoaderContext* owner /* src: GUESS (low) */, Struct_140508860* holder /* src: GUESS (medium) */, void* request /* src: GUESS (low) */, BSResource__Location* resolver /* src: GUESS (medium) */, void* outRef__p); // sub_140509070
    static SKD_METHOD void ReleaseEntry(Struct_14051b2f0* entry /* src: GUESS (high) (entry pointer tested for null and offset for refcount) */); // sub_140509980
    static SKD_METHOD long long WaitForStreamReady(void* streamRef__p, char noBusyWait /* src: GUESS (low) */); // sub_14050a490
    static SKD_METHOD unsigned int GetOrLoadEntry(void* unusedCtx /* src: GUESS (low) */, void* owner__p, void* resourceId /* src: GUESS (low) */, void* loader__p, void* outRef__p); // sub_14050e830
    static SKD_METHOD void PushDeferredRelease(char* buckets /* src: GUESS (medium) */, void* node__p, unsigned int idx /* src: GUESS (medium) */); // sub_14050f110
    static SKD_METHOD void ReleaseEntryRef(void* handle__p); // sub_140512840
    static SKD_METHOD void ProcessPendingRequest(Struct_1405137e0* owner /* src: GUESS (low) */, Struct_140514060* request /* src: GUESS (low) */); // sub_140514060
    static SKD_METHOD unsigned int AcquireAndProcessHeldObject(Struct_1405137e0* ctx /* src: GUESS (low) */, Struct_140514060* holder /* src: GUESS (low) */, long long extra /* src: GUESS (low) */, BSResourceCacheSlot* param4 /* src: GUESS (low) */, int flags /* src: GUESS (low) */); // sub_1405148a0
    static SKD_METHOD void ReleaseEntryRef_140514e00(QueuedTerrainDowngradeLink* entry /* src: GUESS (high) */); // sub_140514e00
    static SKD_METHOD long long LoadVisData(char* Source /* src: GUESS (high) */, long long outList /* src: GUESS (low) */, long long extra /* src: GUESS (low) */); // sub_14051d820
    static SKD_METHOD void ClearEntries_14051e0f0(void* self__p) noexcept; // sub_14051e0f0
    static SKD_METHOD void ClearEntryArray_14051e180(Struct_14051e180* self /* src: GUESS (medium) */); // sub_14051e180
    static SKD_METHOD void* GetOrCreateEntry(void* table__p, const uint32_t* key); // sub_14051e8a0
    static SKD_METHOD void FlushDeferredBuckets(void* self__p, unsigned char flag /* src: GUESS (medium) */); // sub_14051f510
    static SKD_METHOD void ClearEntryArray_14063c720(void* self__p); // sub_14063c720
    static SKD_METHOD unsigned EnumerateLooseFileNames(Struct_14060a920* path /* src: GUESS (high) */, long long filterFlags /* src: GUESS (low) */, void* outArray__p); // sub_140647fd0
    static SKD_METHOD void ReleaseArchiveReaderRef(int** refSlot /* src: GUESS (medium) */); // sub_140660810
    static SKD_METHOD void DecRefAndRelease(Struct_140bc6940* object /* src: GUESS (medium) */); // sub_140bc8780
    static SKD_METHOD uint8_t GetRandomFileInDirectory(char* path /* src: GUESS (medium) */, char* outPath /* src: GUESS (medium) */, unsigned int initialMask /* src: GUESS (medium) */); // sub_140eb62b0
    static SKD_METHOD unsigned DeleteFile_140ec0250(const Struct_14060a920* path /* src: GUESS (high) */); // sub_140ec0250
    static SKD_METHOD bool NormalizePath(const char* src /* src: GUESS (high) */, char* dst /* src: GUESS (high) */, char flag /* src: GUESS (medium) */); // sub_140ec1280
    static SKD_METHOD void ParseCommaList_ByAddress(void* a); // sub_140ec7de0
    static SKD_METHOD void ArchiveIndexShutdown();      // sub_140ec8040
    static SKD_METHOD void ParseCommaListItems(const char* list /* src: GUESS (high) */); // sub_140ec9840
    static SKD_METHOD void ReleaseRefBlock(void* slot__p); // sub_140ec9f90
    static SKD_METHOD void RegisterArchiveEntries(void* archive /* src: GUESS (low) */, clib::BSScrapArray<void>* scrapArr /* src: GUESS (medium) */, void* dir__p, char doRegister /* src: GUESS (medium) */); // sub_140ecad00
    static SKD_METHOD unsigned RegisterLocation_140ecd6d0(long long unusedArg /* src: GUESS (high) */, Struct_140ec9c20* key /* src: GUESS (low) */, void* location__p); // sub_140ecd6d0
    static SKD_METHOD void RegisterPathHash(void* self__p, void* src /* src: GUESS (medium) */); // sub_140ed0f10
    static SKD_METHOD void ResolveResource(void* self__p, void* resPath /* src: GUESS (high) */, void* loader__p); // sub_140ed2d50
    static SKD_METHOD uint32_t BSResource_CacheDrive_Task_CopyStreamData(void* self__p, void* job__p, volatile long** dstSlot /* src: GUESS (low) */, volatile long** srcSlot /* src: GUESS (low) */, unsigned long long* callbacks /* src: GUESS (low) */); // sub_140eda370
    static SKD_METHOD unsigned long long DrainDeferredQueue_140fca1f0(void* self__p, void* ctx__p, long long unused3 /* src: GUESS (low) */); // sub_140fca1f0
    static SKD_METHOD unsigned char FindResourceEntry(Struct_140ec9c20* path /* src: GUESS (medium) resource path passed to resolver */, long long* out /* src: GUESS (medium) receives resolved handle */); // sub_140fd3d90
    static SKD_METHOD void IsTextureKnown(void* self__p); // sub_140fd6320
    static SKD_METHOD void FlushDeferredQueue(void* base__p, char resetOnly /* src: GUESS (medium) */); // sub_141176780
    static SKD_METHOD void ReleaseNodeRef(Struct_1411760b0* node /* src: GUESS (medium) */); // sub_141177370
    static SKD_METHOD void ReleaseEntry_14042eb70(void* mgr__p, Struct_14042d8f0* entry /* src: GUESS (medium) */); // sub_14042eb70
    static SKD_METHOD unsigned FinishJob(void* self__p, Struct_140508860* job /* src: GUESS (high) */); // sub_140508860
    static SKD_METHOD unsigned long long WaitForEntryState(void* self__p, Struct_140427d10* ppState /* src: GUESS (medium) */, unsigned char flag /* src: GUESS (low) */); // sub_1404306a0
    static SKD_METHOD char DrainStripedQueue(char *self); // sub_14050e440
    static SKD_METHOD long long ReleaseQueueEntryRef(void* queue__p, Struct_140514060* entry /* src: GUESS (medium) */); // sub_140514a30
    static SKD_METHOD void ProcessStripedQueue(char *self /* src: GUESS (medium) queue object */); // sub_14051f400
    static SKD_METHOD void CacheArchiveOp_Create(char* handle /* src: GUESS (high) */, void* slot__p, const char* name /* src: GUESS (medium) */); // sub_140ec63e0
    static SKD_METHOD void InitEntryDB();               // sub_140ec7f70
    static SKD_METHOD bool FindRecordAndBuildStream(BPlusTreeCursorState* cursor /* src: GUESS (medium) */, Struct_140ec9c20* key /* src: GUESS (low) */, void** stream /* src: GUESS (low) */); // sub_140ec89c0
    static SKD_METHOD void DrainSubmissionSlot(Struct_14020bed0* self); // sub_140fcb160
    static SKD_METHOD void CreateEntryStream(BPlusTreeCursorState* archive /* src: GUESS (low) */, Struct_140ec8d00* entry /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */, int* status /* src: GUESS (medium) */); // sub_140ec87d0
    static SKD_METHOD void LoadDistantObjectBlock(void* unusedArg /* src: GUESS (high) */, long long* resourceKey /* src: GUESS (low) */, const char* path /* src: GUESS (high) */, BSResourceCacheSlot* refs /* src: GUESS (low) */, void* outTarget__p); // sub_140507880
    static SKD_METHOD char Initialize(unsigned char rootFlag /* src: GUESS (low) */); // sub_140ece070
    static SKD_METHOD void InitReadAheadArena();        // sub_140edb770
    static SKD_METHOD long long ClearEntryArray_1407c8140(void* self__p); // sub_1407c8140
    static SKD_METHOD void RegisterPrefixList(void* owner /* src: GUESS (low) */, unsigned long long lo /* src: GUESS (low) */, unsigned long long hi /* src: GUESS (low) */); // sub_140ecf8d0
};
