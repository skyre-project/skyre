// ModelLoader -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/engine/bscore/BSReadWriteLock/ModelLoader.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "skd_ints.h"

struct QueuedReference;  // classhdr: method type
struct TESObjectREFR;  // classhdr: method type
struct TESObjectCELL;  // classhdr: method type
struct NiObjectNET;  // classhdr: method type
struct QueuedFile;  // classhdr: method type
struct QueuedCharacter;  // classhdr: method type
struct IOManager;  // classhdr: method type
struct ModelLoader {
    SKD_METHOD long long Construct_1401952c0();         // sub_1401952c0
    SKD_METHOD void Destruct_140195680();               // sub_140195680
    SKD_METHOD void QueueHead(unsigned* key_src /* src: GUESS (medium) */, long long* head_slot /* src: GUESS (medium) */, unsigned init_flags /* src: GUESS (low) */, QueuedReference* init_arg /* src: GUESS (low) */); // sub_140195830
    SKD_METHOD void QueueReference(TESObjectREFR* ref /* src: GUESS (medium) */, unsigned lodLevel /* src: GUESS (medium) */, char deferFlag /* src: GUESS (low) */); // sub_140195c90
    SKD_METHOD void CancelReference(TESObjectREFR* apRef /* name src: FO4_PDB */); // sub_140196070
    SKD_METHOD void CancelReferencesForCell(TESObjectCELL* cell /* src: GUESS (medium) */); // sub_1401960c0
    SKD_METHOD unsigned long long UpdateQueuedReferencePriorities(void* arg__p); // sub_1401966e0
    SKD_METHOD bool UpdateReferencesToQueue();          // sub_140196880
    SKD_METHOD __int64 RemoveReferenceFromMap(int* key /* src: GUESS (medium) */); // sub_140196cc0
    SKD_METHOD char* BuildNIFFileList(const char* apBaseFilename /* name src: FO4_PDB */); // sub_1401971c0
    SKD_METHOD long long* CopyFilenameList(void* srcList__p, void* dstList__p, void* param_4__p); // sub_140197260
    SKD_METHOD bool IsFileQueuedForCell(TESObjectCELL* obj /* src: GUESS (medium) */); // sub_140197410
    SKD_METHOD void CancelAllFiles();                   // sub_140197440
    SKD_METHOD void LoadAddonNodes(void* flagsObj__p, NiObjectNET* refObj /* src: GUESS (low) */); // sub_140197a30
    SKD_METHOD void LoadAddons(void* node__p);          // sub_140197aa0
    SKD_METHOD void DebugMessage(const char* fmt /* src: GUESS (high) (printf-style format string) */, ...); // sub_140197c80
    SKD_METHOD void CancelReferenceHelper(TESObjectREFR* ref /* src: GUESS (medium) */, void* key__p, QueuedReference* item /* src: GUESS (medium) */); // sub_140197d10
    SKD_METHOD int DisplayDebugLoadingText();           // sub_140196ad0
    SKD_METHOD void GetOrCreateCollection(long long* srcRef /* src: GUESS (low) */, QueuedFile** outColl /* src: GUESS (medium) */, unsigned ctorFlags /* src: GUESS (low) */, QueuedCharacter* ctorArg /* src: GUESS (low) */); // sub_140195980
    SKD_METHOD IOManager* ResetThreadState();           // sub_140196be0
    SKD_METHOD unsigned GetPendingCount();              // sub_140196ff0
    SKD_METHOD unsigned GetAvailableCount();            // sub_140197050

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x8];
    unsigned char queuedReferences[0x8];     // 08  // src: FO4_PDB (confidence: high) ModelLoader::QueuedReferences (RemoveReferenceFromMap removes the handle from this hash map under the same lock)
    unsigned char queuedReferencesTable[0x4];  // 10  // src: GUESS (confidence: medium) (start of the hash table of queued references)
    uint32_t queuedReferencesSize;           // 14  // src: FO4_PDB (confidence: medium) ModelLoader::QueuedReferences.uiSize (size minus free count of the reference map in DisplayDebugLoadingText)
    int32_t unk18;                           // 18
    uint32_t unk1C;                          // 1C
    void* unk20;                              // 20  src: SHAPE (as its methods read it)
    unsigned char _pad_28[0x8];
    void* queuedReferencesEntries;           // 30  // src: GUESS (confidence: medium) (entry storage of the queued reference table)
    unsigned char delayedQueue[0x8];         // 38  // src: FO4_PDB (confidence: high) (ModelLoader::DelayedQueue: table of references whose loading starts later)
    uint8_t delayedQueueTable[0x4];          // 40  // src: GUESS (confidence: medium) (start of the hash table of delayed references)
    uint32_t delayedQueueCapacity;           // 44  // src: GUESS (confidence: medium) (number of buckets walked in the delayed table)
    uint32_t processedCount;                  // 48  src: GUESS (confidence: low) (the name its methods used for it)
    uint32_t unk4C;                          // 4C
    void* unk50;                              // 50  src: SHAPE (as its methods read it)
    unsigned char _pad_58[0x8];
    void* delayedQueueEntries;               // 60  // src: GUESS (confidence: medium) (entry storage of the delayed table)
    unsigned char unk68[0x8];                // 68
    uint8_t unk70[0x4];                      // 70
    uint32_t totalCount;                      // 74  src: GUESS (confidence: low) (the name its methods used for it)
    uint32_t usedCount;                       // 78  src: GUESS (confidence: low) (the name its methods used for it)
    uint32_t unk7C;                           // 7C  src: SHAPE (as its methods read it)
    void* collectionSentinel;                // 80  // src: GUESS (confidence: medium) (end marker of the chains in the collection table)
    unsigned char _pad_88[0x8];
    void* collectionEntries;                 // 90  // src: GUESS (confidence: medium) (entry storage of the table searched by model key)
    uint32_t lockReferences;                 // 98  // src: FO4_PDB (confidence: medium) (ModelLoader::LockReferences)
    unsigned char _pad_9C[0x4];
    unsigned char unkA0[0x8];                // A0
    void* taskQueue;                         // A8  // src: GUESS (confidence: medium) (synchronized queue whose pending tasks are processed)
    void* backgroundProcessThread;           // B0  // src: FO4_PDB (confidence: high) ModelLoader::pBackgroundProcessThread (its queued and running counts are read in DisplayDebugLoadingText of both)
};
static_assert(offsetof(ModelLoader, backgroundProcessThread) == 0xB0, "ModelLoader layout");
