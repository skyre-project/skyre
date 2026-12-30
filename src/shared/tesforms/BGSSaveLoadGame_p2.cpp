// BGSSaveLoadGame: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSSaveLoadGame.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BGSSaveLoadGame.cpp.
#include "types/Main.h"
#include "types/BGSSaveFormBuffer.h"
#include "types/BGSSaveLoadGame.h"
#include "types/Projectile.h"
#include "types/Actor.h"
#include "types/TESObjectCELL.h"
#include "types/TESForm.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "types/BGSSaveLoadChangesMap.h"
#include <string.h>
#include <stdint.h>
#include "skd_ints.h"
#include "types/NiBinaryStream.h"
#include "types/BSSaveDataSystemUtilityFile.h"
#include "types/FormIdNumericIndex.h"
#include "types/MemoryManager.h"
#include "types/Struct_1401c6a00.h"
#include "types/_nested.h"
#include <windows.h>
#include "types/TESDataHandler.h"
#include "types/ActorValueOwner.h"
#include <stdlib.h>
#include <errno.h>
#include "global_names.h"  // global names
#include "types/PlayerCharacter.h"
#include "types/NiRefObject.h"

namespace {
// Struct_140616430_actorRef: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140616430_actorRef {
    unsigned char _pad_0[0xF8];
    void* currentProcess;  // F8  src: GUESS (low) (field of Actor)
};
static_assert(sizeof(Struct_140616430_actorRef) == 0x100, "Struct_140616430_actorRef layout");
}
struct BGSSaveFormBuffer;
struct BGSSaveGameBuffer;
struct TESDataHandler;
struct TESForm;
namespace {
// Struct_140616430_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140616430_self {
    unsigned char _pad_0[0xF8];
    unsigned char cellReferences[0x8];  // F8  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140616430_self) == 0x100, "Struct_140616430_self layout");
}
struct BGSSaveLoadManager;
struct Main;
extern "C" extern char* DAT_14219ded8;
extern "C" extern Main* DAT_143230530;
extern "C" extern BGSSaveLoadManager* DAT_143223e60;
extern "C" extern char str_1419084c0[];
extern "C" extern char str_141908530[];
extern "C" unsigned int TESDataHandler_GetClearingData(TESDataHandler* a);  // 1401c2280
extern "C" bool BSTScatterTable_int_int_InsertOrAssign(long long param_1, int* param_2, unsigned* param_3);  // 140293160
extern "C" char BGSSaveLoadChangesMap_GetChanges(void* self, int key, void* arg);  // 1406132c0
extern "C" void BGSSaveLoadChangesMap_SetChanges(void* self, int key, void* a3);  // 1406137b0
extern "C" char BGSSaveLoadChangesMap_RemoveChanges(void* self, int key);  // 140613850
extern "C" unsigned char BGSSaveLoadChangesMap_RemoveChangeFlags(void* self, unsigned int key, int mask);  // 140613900
extern "C" void SaveGameWarning(void* a, ...);  // 140614100
extern "C" unsigned int BGSSaveLoadInitialData_SaveInitialData(void* a1, TESForm* a2, unsigned int a3);  // 140620bf0
extern "C" unsigned int BGSSaveLoadManager_GetMinorVersion(BGSSaveLoadManager* a1);  // 140623460
extern "C" void sub_1406314b0(void* self, int key, int val);
extern "C" void BGSSaveLoadReferencesMap_AddReference(void* self, unsigned int key, int value, void* a4);  // 140631970
extern "C" BGSSaveFormBuffer* BGSSaveFormBuffer_ctor(BGSSaveGameBuffer* self);  // 140639590
extern "C" void BGSSaveFormBuffer_SetHeader(char* self, unsigned a, unsigned b, unsigned c, unsigned char d);  // 1406397e0
extern "C" void BGSSaveGameBuffer_dtor(BGSSaveGameBuffer* self);  // 140639920
extern "C" char* sub_14063aee0(void* recordOut, BGSSaveFormBuffer* srcRecord);
extern "C" __declspec(thread) unsigned tls_memContext;
namespace {
__forceinline bool Bit(unsigned v, int n) { return ((v >> n) & 1) != 0; }

struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned v) {
        old = tls_memContext;
        tls_memContext = v;
    }
    __forceinline ~TagScope() { tls_memContext = old; }
};
struct SaveBuffer {
    char raw[0x30];
    __forceinline SaveBuffer() { BGSSaveFormBuffer_ctor((BGSSaveGameBuffer*)raw); }
    __forceinline ~SaveBuffer() { BGSSaveGameBuffer_dtor((BGSSaveGameBuffer*)raw); }
};
struct ChangeInfo {
    unsigned flags;
    void* buffer;
};
}
namespace {
// Struct_140616ee0_m: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140616ee0_m {
    unsigned char _pad_0[0x30];
    unsigned char rwLock[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BGSSaveLoadChangesMap)
};
}
// Opaque_140616ee0_v: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140616ee0_v;
extern "C" void BSReadWriteLock_LockForWrite(void*);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(void*);  // 140ce3520
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
namespace {
struct Entry {
    unsigned key;
    unsigned pad;
    void* a;
    void* val;
    Entry* next;
};
}
namespace {
struct Map {
    char pad0[0xc];
    unsigned cap;
    unsigned free;
    unsigned pad14;
    Entry* sentinel;
    void* pad20;
    Entry* entries;
    char lock[8];
    __forceinline void erase_at(Entry* e, Entry* prev) {
        Entry* next = e->next;
        if (next == sentinel) {
            if (prev) prev->next = sentinel;
            e->next = 0;
            ++free;
            return;
        }
        e->next = 0;
        memcpy_s(e, sizeof(Entry), next, sizeof(Entry));
        next->next = 0;
        ++free;
    }
};
}
namespace {
struct WriteGuard {
    void* l;
    __forceinline WriteGuard(void* p) : l(p) { BSReadWriteLock_LockForWrite(p); }
    __forceinline ~WriteGuard() {
        if (l) BSReadWriteLock_UnlockForWrite(l);
    }
};
}
// Opaque_140615690_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140615690_ctx;
extern "C" void BGSSaveLoadReferencesMap_Clear(void* p);  // 140631870
extern "C" void BGSSaveLoadGlobalData_RevertGlobalData_1ce50(bool b);  // 14061ce50
extern "C" void BGSSaveLoadGame_RevertCurrentChanges(void* p, BGSSaveLoadChangesMap* a, Opaque_140615690_ctx* b);
extern "C" void BGSSaveLoadGame_PerformQueuedInitPackageLocations(void* p);  // 14061a590
namespace {
// Struct_140614f40_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140614f40_entry_2 {
    unsigned char _pad_0[0x4];
    unsigned char mappedValue[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140614f40_entry_2) == 0x8, "Struct_140614f40_entry_2 layout");
}
namespace {
// Struct_140614f40_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140614f40_entry {
    unsigned char _pad_0[0x8];
    void* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140614f40_entry) == 0x10, "Struct_140614f40_entry layout");
}
namespace {
// Struct_140614f40_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140614f40_self_2 {
    unsigned char _pad_0[0x8];
    unsigned char formIdMap[0x30];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char indexMap[0x8];           // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140614f40_self_2) == 0x40, "Struct_140614f40_self_2 layout");
}
struct BGSSaveLoadGame;
namespace {
// Struct_140614f40_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140614f40_self {
    unsigned char _pad_0[0xC];
    int unk0C;  // 0C
    unsigned char _pad_10[0x4];
    int unk14;  // 14
    unsigned char _pad_18[0x10];
    void* unk28;  // 28
    unsigned char _pad_30[0xC];
    int unk3C;  // 3C
    unsigned char _pad_40[0x4];
    int unk44;  // 44
    unsigned char _pad_48[0x10];
    void* unk58;                        // 58
    int unk60;                          // 60
    unsigned char _pad_64[0x4];
};
static_assert(sizeof(Struct_140614f40_self) == 0x68, "Struct_140614f40_self layout");
}
extern "C" void BSTScatterTable_NoOpFunctor(void* a, void* b);  // 140294250
extern "C" int BGSSaveLoadFormIDMap_AddFormID(FormIdNumericIndex* self, int key);  // 140614cf0
extern "C" long long NiBinaryStream_Read(NiBinaryStream* self, void* buf, unsigned n);  // 140614170
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" BGSSaveLoadGame* DAT_143223e18;
extern "C" char* BSTArrayHeapAllocator_ctor(void* heapAlloc);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(void* base);  // 140ce0970
extern "C" char* BGSSaveLoadFormIDMap_ctor(void* p);  // 140614ae0
extern "C" char* BGSSaveLoadReferencesMap_Init(void* p);  // 1406316e0
extern "C" void* BGSReconstructFormsInAllFilesMap_ctor(void* p);  // 140612e40
extern "C" void* BGSSaveLoadQueuedSubBufferMap_ctor(void* p);  // 1406388c0
extern "C" char* BGSSaveLoadHistory_ctor(void* p);  // 14061f740
struct MemoryManager;
extern "C" void* BGSSaveLoadChangesMap_ctor(void* p);  // 140613000
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" char DAT_1420b52dc[];
extern "C" char DAT_14207b65c[];
// Opaque_140615400_owned: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140615400_owned;
extern "C" long long BGSSaveLoadChangesMap_dtor(void* p);  // 140613050
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" long long BGSSaveLoadHistory_dtor(void* p);  // 14061f7c0
extern "C" long long BGSSaveLoadFormIDMap_dtor(void* p);  // 140614b40
extern "C" void BGSSaveLoadQueuedSubBufferMap_dtor(void* p);  // 140638900
extern "C" long long sub_140612e60(void*);
extern "C" long long BSTHashMap_dtor_93b10(void* p);  // 140293b10
extern "C" long long sub_140631740(void* p);
extern "C" void sub_14061b060(void* p);
extern "C" void TESFileCollection_dtor(void* p);  // 1401c6a00
namespace {
// Struct_140616740_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140616740_data {
    unsigned char _pad_0[0x160];
    unsigned char unk160[0x8];  // 160  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140616740_data) == 0x168, "Struct_140616740_data layout");
}
namespace {
// Struct_140616740_child: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140616740_child {
    void* unk00;  // 00
    unsigned char _pad_8[0x10];
    unsigned char inGameFormFlags;  // 18  src: GUESS (low) (field of TESObjectREFR)
    unsigned char _pad_19[0x7];
};
static_assert(sizeof(Struct_140616740_child) == 0x20, "Struct_140616740_child layout");
}
struct TESObjectREFR;
// Opaque_140616c40_resolved: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140616c40_resolved;
namespace {
// Struct_140616c40_tls: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140616c40_tls {
    unsigned char _pad_0[0x670];
    unsigned char threadSpecificFlags;  // 670  // src: LE_MAP (BGSSaveLoadGame::iThreadSpecificFlags)
    unsigned char _pad_671[0x7];
};
static_assert(sizeof(Struct_140616c40_tls) == 0x678, "Struct_140616c40_tls layout");
}
extern "C" bool TESDataHandler_IsFormIDCreated(TESDataHandler* a, void* b);  // 1401c3680
extern "C" bool TESObjectREFR_GetRefPersists(TESObjectREFR* a);  // 1402e4ac0
extern "C" unsigned int DAT_14369a278;
// Opaque_140616de0_obj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140616de0_obj;
// FORMS map insert: look up formId in hashed bucket chain (warn if already present), then insert via sub_140293160.
namespace {
// Struct_140618000_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140618000_self {
    unsigned char _pad_0[0x164];
    unsigned int capacity;  // 164  src: GUESS (medium)
    unsigned char _pad_168[0x8];
    void* sentinel;  // 170  src: GUESS (medium)
    unsigned char _pad_178[0x8];
    void* bucketArray;  // 180  src: GUESS (low)
};
static_assert(sizeof(Struct_140618000_self) == 0x188, "Struct_140618000_self layout");
}
namespace {
// Struct_140618000_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140618000_entry {
    int oldFormID;                          // 00  src: GUESS (medium)
    int newFormID;                          // 04  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140618000_entry) == 0x10, "Struct_140618000_entry layout");
}
extern "C" bool BSTHashSet_Contains_13220(void*, unsigned int);  // 140613220
struct NiBinaryStream;
// Opaque_140619670_unusedA1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140619670_unusedA1;
extern "C" BGSSaveGameBuffer* BGSSaveGameBuffer_ctor(BGSSaveGameBuffer* a);  // 140639900
extern "C" void BGSSaveGameBuffer_SaveString(char* buf, const char* s, unsigned flags);  // 140639b90
extern "C" void BGSSaveGameBuffer_SaveDataEndian(char* buf, const void* src, unsigned n, unsigned elementSize, unsigned flags);  // 140639f00
extern "C" long long BGSSaveGameBuffer_Save_39990(BGSSaveGameBuffer* buf, NiBinaryStream* a);  // 140639990
// 140639990
namespace {
struct Buf {
    char d[48];
    Buf() { BGSSaveGameBuffer_ctor((BGSSaveGameBuffer*)d); }
    ~Buf() { BGSSaveGameBuffer_dtor((BGSSaveGameBuffer*)d); }
};
}
namespace {
// Struct_14061a410_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14061a410_ctx {
    unsigned char _pad_0[0xA0];
    unsigned char initPackageLocations[0x8];  // A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14061a410_ctx) == 0xA8, "Struct_14061a410_ctx layout");
}
extern "C" unsigned int* BSPointerHandleManager_GetHandle(void* outHandle /* src: GUESS (medium) */, TESObjectREFR* refr /* src: GUESS (medium) */);  // 14017e4b0
extern "C" bool BSTScatterTable_InsertOrAssign_1abb0(void* table /* src: GUESS (low) */, void* key /* src: GUESS (low) */, void* value /* src: GUESS (low) */, void* flagOut /* src: GUESS (low) */);  // 14061abb0
extern "C" int DAT_14219e55c;
namespace {
// Struct_14061a4a0_after: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14061a4a0_after {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14061a4a0_after) == 0x10, "Struct_14061a4a0_after layout");
}
namespace {
// Struct_14061a4a0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14061a4a0_node {
    unsigned int formId;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14061a4a0_node) == 0x10, "Struct_14061a4a0_node layout");
}
namespace {
// Struct_14061a4a0_prev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14061a4a0_prev {
    unsigned char _pad_0[0x8];
    char* endNode;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14061a4a0_prev) == 0x10, "Struct_14061a4a0_prev layout");
}
namespace {
// Struct_14061a4a0_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14061a4a0_table {
    unsigned char _pad_0[0xA4];
    unsigned int unkA4;                 // A4
    unsigned int unkA8;                 // A8
    unsigned char _pad_AC[0x4];
    void* unkB0;  // B0
    unsigned char _pad_B8[0x8];
    void* unkC0;  // C0
};
static_assert(sizeof(Struct_14061a4a0_table) == 0xC8, "Struct_14061a4a0_table layout");
}
struct BGSLoadGameBuffer;
struct ScrapHeap;
typedef unsigned long long u64;
extern "C" char* BGSLoadFormData_ctor(void* a);  // 140637370
extern "C" BGSLoadGameBuffer* BGSLoadGameBuffer_ctor(void* a);  // 140637820
extern "C" void BGSLoadGameBuffer_dtor(BGSLoadGameBuffer* self);  // 140637850
extern "C" void ScrapHeap_Deallocate(ScrapHeap* heap, void* p);  // 140cdfc60
extern "C" char BGSSaveLoadGame_LoadForm(void* a, TESForm* b, void* c);  // 140616160
extern "C" char DAT_1417f63c0[];
namespace {
struct LoadBuf {
    void** vt;
    u64 f8;
    u64 f10;
    int f18;
    u64 f20;
    char tail[0x28];  // +0x28..0x50: sub_140637370 initialises it (retail rsp0-0x30 = +0x28); sub_140616160 uses it
    LoadBuf() { BGSLoadGameBuffer_ctor(this); }
    ~LoadBuf() { BGSLoadGameBuffer_dtor((BGSLoadGameBuffer*)this); }
};
static_assert(sizeof(LoadBuf) == 0x50, "retail BGSLoadFormBuffer size (rsp0-0x58, room 0x50)");
}
// Opaque_140616de0_passthru: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140616de0_passthru;
extern "C" bool BGSSaveLoadChangesMap_CheckChangeFlags(void* obj /* src: GUESS (low) */, unsigned int id /* src: GUESS (medium) */, void* passthru /* src: GUESS (low) */);  // 140613400
// sub_140616e00: forwards this->[0x330], out-ptr and a3->[0x14] (dword) to sub_140613330; returns out-ptr.
// Opaque_140616e00_out: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140616e00_out;
namespace {
// Struct_140616e00_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140616e00_self {
    unsigned char _pad_0[0x330];
    void* changesMap;  // 330  // src: FO4_PDB (confidence: medium) (BGSSaveLoadGame::pChangesMap)
};
static_assert(sizeof(Struct_140616e00_self) == 0x338, "Struct_140616e00_self layout");
}
namespace {
// Struct_140616e00_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140616e00_src {
    unsigned char _pad_0[0x14];
    unsigned int formID;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_140616e00_src) == 0x18, "Struct_140616e00_src layout");
}
extern "C" void BGSSaveLoadChangesMap_GetChangeFlags(void*, void*, unsigned int);  // 140613330
extern "C" __declspec(thread) uint8_t tls_threadSpecificFlags;
namespace {
__forceinline bool not_bit0(uint8_t v) {
    return (~v & 1) != 0;
}
__forceinline bool bit14(uint32_t v) {
    return (uint8_t)(v >> 14) & 1;
}
}
namespace {
// Struct_140619400_stream: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140619400_stream {
    unsigned long long unk00;           // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0xC];
    void* unk18;  // 18
    unsigned char _pad_20[0x38];
    unsigned int unk58;  // 58
    unsigned char _pad_5C[0x114];
    unsigned int unk170;  // 170
    unsigned char _pad_174[0x4];
};
static_assert(sizeof(Struct_140619400_stream) == 0x178, "Struct_140619400_stream layout");
}
extern "C" int SaveGameDataToFileFunction(NiBinaryStream* self, void* a2, void* a3);  // 140614140
extern "C" unsigned long long Actor_GetActorBase(char* a);  // 14069dcd0
extern "C" void BGSSaveFormBuffer_Save(void* self, void* stream);  // 1406395d0
extern "C" unsigned int DAT_141a41400;
extern "C" char* DAT_143230778;
namespace {

struct StreamChunk {
    char pad00[0x14];
    int field14;
    char pad18[0x10];
    void* field28;

    __forceinline StreamChunk() {
        BGSSaveFormBuffer_ctor((BGSSaveGameBuffer*)pad00);
    }
    __forceinline ~StreamChunk() {
        BGSSaveGameBuffer_dtor((BGSSaveGameBuffer*)pad00);
    }
};

struct StreamHeader {
    unsigned int offset0;
    unsigned int offset1;
    uint64_t rest[5];
};

}
namespace {
// Struct_14061aef0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14061aef0_entry {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14061aef0_entry) == 0x28, "Struct_14061aef0_entry layout");
}
namespace {
// Struct_14061aef0_refCountObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14061aef0_refCountObj {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14061aef0_refCountObj) == 0x10, "Struct_14061aef0_refCountObj layout");
}
namespace {
// Struct_14061aef0_curHead: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14061aef0_curHead {
    unsigned char _pad_0[0x200];
    char* next;  // 200  src: GUESS (medium)
};
static_assert(sizeof(Struct_14061aef0_curHead) == 0x208, "Struct_14061aef0_curHead layout");
}
namespace {
struct Struct_14061aef0_curFree;
struct Struct_14061aef0_curPage;
}
namespace {
// Struct_14061aef0_curFree: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14061aef0_curFree {
    unsigned char _pad_0[0x200];
    Struct_14061aef0_curFree* freePage;  // 200  src: GUESS (low)
};
static_assert(sizeof(Struct_14061aef0_curFree) == 0x208, "Struct_14061aef0_curFree layout");
}
namespace {
// Struct_14061aef0_curPage: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14061aef0_curPage {
    void* entry;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x1F8];
    Struct_14061aef0_curPage* next;  // 200  src: GUESS (medium)
};
static_assert(sizeof(Struct_14061aef0_curPage) == 0x208, "Struct_14061aef0_curPage layout");
}
namespace {
// Struct_14061aef0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BGSSaveLoadGame at the same offsets
struct Struct_14061aef0_self {
    unsigned char _pad_0[0x8];
    unsigned char headPage[0x8];           // 08  src: GUESS (medium)
    void* headSlot;                        // 10  src: GUESS (low)
    void* tailPage;                        // 18  src: GUESS (medium)
    void* freePage;                        // 20  src: GUESS (low)
    unsigned long long writeCursor;           // 28  src: GUESS (low)
    void* worldspaceFormIDMap;                        // 30
    unsigned int queueCount;                 // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_14061aef0_self) == 0x40, "Struct_14061aef0_self layout");
}
extern "C" void ScrapHeapAllocator_Dtor();  // 140ce3f60
extern "C" void DeallocateFromScrapHeap(void* container /* src: GUESS (low) */, void* page /* src: GUESS (low) */);  // 140ce3f90
// 140ce3f90
namespace {
struct BaseGuard {
    __forceinline ~BaseGuard() {
        ScrapHeapAllocator_Dtor();
    }
};
}

// sub_140616430  name: BGSSaveLoadGame::UnloadForm  // src: LE_MAP (?UnloadForm@BGSSaveLoadGame@@QAEXPAVTESForm@@_N@Z, matched by unique string "FORMS: Form '%s' (%08X) is unloading, but it alr...")
// sub_140616430 -- BGSSaveLoadManager: capture a form's changed state as it unloads (alloc tag 0x5b).
void BGSSaveLoadGame::UnloadForm(TESObjectREFR* apForm /* name src: FO4_PDB */, bool abUnloadWhileLoadingSaveGame /* name src: FO4_PDB */) {
    SKD_FN(140616430);
    BGSSaveLoadGame* self = this;
    TagScope tag(0x5b);
    // skip forms already marked by the caller unless forced
    if (Bit(self->globalFlags, 1) && !abUnloadWhileLoadingSaveGame) return;
    if ((unsigned char)TESDataHandler_GetClearingData((TESDataHandler*)g_pTESDataHandler)) return;
    if (((Main*)appMain)->resetGame) return;
    if (Bit(apForm->formFlags, 14)) return;
    {
        TESObjectREFR* p = apForm->AsReference2();
        if (p) {
            if (p->AsProjectile() && !((Projectile*)p)->IsPermanent()) return;
            if (p->AsExplosion()) return;
            if (*(unsigned char*)&p->inGameFormFlags & 1) return;
        }
    }
    unsigned id = apForm->formID;
    ChangeInfo info;
    info.flags = 0;
    info.buffer = 0;
    if (!BGSSaveLoadChangesMap_GetChanges(self->changesMap, id, &info)) return;
    if (info.buffer) {
        // already has a pending buffer; log and bail
        const char* name = apForm->GetFormEditorID();
        SaveGameWarning(str_FORMSFormSXIsUnloadingButItAlreadyHasABuffer, name, id);
        return;
    }
    TESObjectREFR* actorRef = (TESObjectREFR*)((char)apForm->formType == 0x3e ? ((char*)apForm) : 0);  // src: GUESS (low)
    if (actorRef && ((Struct_140616430_actorRef*)actorRef)->currentProcess) {
        ((Actor*)actorRef)->MovetoLow();
    }
    SaveBuffer buf;
    unsigned formTypeId = (unsigned char)(char)apForm->formType;  // src: GUESS (medium)
    unsigned char saveVersion = BGSSaveLoadManager_GetMinorVersion(pSaveLoadManager);  // src: GUESS (medium)
    BGSSaveFormBuffer_SetHeader(buf.raw, id, info.flags, formTypeId, saveVersion);
    *(char**)&((BGSSaveFormBuffer*)buf.raw)->form = (char*)apForm;
    if (!apForm->CheckSaveGame(buf.raw)) {
        BGSSaveLoadChangesMap_RemoveChanges(self->changesMap, id);
        return;
    }
    unsigned staleFlags = ~*(unsigned*)&((BGSSaveFormBuffer*)buf.raw)->headerChangeFlags & info.flags;  // src: GUESS (medium)
    if (staleFlags) {
        info.flags &= ~staleFlags;
        if (BGSSaveLoadChangesMap_RemoveChangeFlags(self->changesMap, id, staleFlags)) return;
    }
    int saveRes = BGSSaveLoadInitialData_SaveInitialData(buf.raw, apForm, info.flags);  // src: GUESS (medium)
    apForm->SaveGame((BGSSaveFormBuffer*)buf.raw);
    sub_14063aee0(&info.buffer, (BGSSaveFormBuffer*)buf.raw);
    BGSSaveLoadChangesMap_SetChanges(self->changesMap, id, &info);
    if ((unsigned)(saveRes - 5) <= 1) {
        TESObjectCELL* cell = apForm->parentCell;
        TESForm* worldspace = (TESForm*)apForm->GetWorldSpace();  // src: GUESS (medium)
        if (cell && ((*(unsigned char*)&cell->cellFlags & 1) || Bit(cell->formFlags, 13))) {
            sub_1406314b0(((Struct_140616430_self*)self)->cellReferences, (cell->formID), id);
        } else if (worldspace) {
            BGSSaveLoadReferencesMap_AddReference(&self->references, worldspace->formID, id, &apForm->data.location);
        } else {
            const char* name = apForm->GetFormEditorID();
            SaveGameWarning(str_FORMSNoWorldspaceOrCellCouldNotBeFoundWhile, name, id);
        }
        if (saveRes == 6) {
            unsigned sortKey = id;  // src: GUESS (low)
            BSTScatterTable_int_int_InsertOrAssign((long long)(&self->references.movedReferences.pad08), (int*)&sortKey, &sortKey);
        }
    }
}

// sub_140616ee0  name: BGSSaveLoadGame::RemoveChanges  // src: FO4_PDB (order: between 140616c40 and 140617030; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 231, here 320)
void BGSSaveLoadGame::RemoveChanges(TESObjectREFR* form /* src: GUESS (medium) */) {
    SKD_FN(140616ee0);
    BGSSaveLoadGame* self = this;
    unsigned key = form->formID;  // src: GUESS (medium) (refr formID used as map key)
    BGSSaveLoadChangesMap* m = self->changesMap;  // src: GUESS (medium) (form-ID map at self+0x330)
    WriteGuard g((*(char(*)[8])((Struct_140616ee0_m*)m)->rwLock));  // src: GUESS (medium) (RAII write lock guard)
    unsigned h;  // src: GUESS (low) (hash output from CRC32)
    BSCRC32_CRC_4Bytes(&h, key);
    if (!m->changes.entries) return;
    Entry* e = &((Entry*)m->changes.entries)[(m->changes.capacity - 1) & h];  // src: GUESS (medium) (bucket for hash)
    if (!e->next) return;
    Entry* prev = 0;  // src: GUESS (medium) (predecessor in chain)
    do {
        if (e->key == key) {
            Opaque_140616ee0_v* v = (Opaque_140616ee0_v*)e->val;  // src: GUESS (medium) (value pointer of matched entry)
            if (!v)
                ((Map*)m)->erase_at(e, prev);
            else
                e = (Entry*)m->changes.sentinel;
            if (!v) break;
            continue;
        }
        prev = e;
        e = e->next;
    } while (e != (Entry*)m->changes.sentinel);
}

// sub_140617070  name: BGSSaveLoadGame::RevertAllChanges  // src: FO4_PDB (order: between 140617030 and 1406170c0; bytes alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 81, here 69)
void BGSSaveLoadGame::RevertAllChanges() {
    SKD_FN(140617070);
    BGSSaveLoadGame* self = this;
    // busy flag set around the helper calls, cleared at the end
    self->globalFlags |= 2u;
    // +0xC8 is an embedded sub-object; sub_140631870 is EntryContainer::Clear
    BGSSaveLoadReferencesMap_Clear(&self->references);
    BGSSaveLoadGlobalData_RevertGlobalData_1ce50(true);
    BGSSaveLoadGame_RevertCurrentChanges(self, 0, 0);
    BGSSaveLoadGame_PerformQueuedInitPackageLocations(self);
    self->globalFlags &= ~2u;
}

// sub_140614f40  name: BGSSaveLoadGame::LoadPluginList  // src: LE_MAP (?LoadPluginList@BGSSaveLoadGame@@IAE_NPAVBGSSaveLoadFile@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.6, gap 5.5)
// sub_140614f40: clears two (ptr,count) tables at +0x28/+0x58, resets counters, then rebuilds index tables from a stream.
long long BGSSaveLoadGame::LoadPluginList(BSSaveDataSystemUtilityFile* stream /* src: GUESS (low) */) {
    SKD_FN(140614f40);
    FormIdNumericIndex* self /* src: GUESS (medium) */ = (FormIdNumericIndex*)this;
    Struct_140614f40_entry* entry = (Struct_140614f40_entry*)self->formIDToIndexEntries;  // src: GUESS (low) first table base, 16-byte entries
    if (entry) {
        int count = self->formIDToIndexCapacity;  // src: GUESS (medium) entries in first table
        if (count) {
            do {
                --count;
                if (entry->next) {
                    BSTScatterTable_NoOpFunctor(entry, ((Struct_140614f40_entry_2*)entry)->mappedValue);
                    entry->next = 0;
                }
                ++entry;
            } while (count);
            entry = (Struct_140614f40_entry*)self->formIDToIndexEntries;
        }
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(entry, 0);
        self->formIDToIndexEntries = 0;
    }
    *(void**)&self->formIDToIndexCapacity = 0;  // src: GUESS (confidence: medium) (read off the code: member FormIdNumericIndex)
    self->unk14 = 0;
    entry = (Struct_140614f40_entry*)self->indexToFormIDEntries;
    if (entry) {
        int count = self->indexToFormIDCapacity;  // src: GUESS (medium) entries in second table
        if (count) {
            do {
                --count;
                if (entry->next) {
                    BSTScatterTable_NoOpFunctor(entry, ((Struct_140614f40_entry_2*)entry)->mappedValue);
                    entry->next = 0;
                }
                ++entry;
            } while (count);
            entry = (Struct_140614f40_entry*)self->indexToFormIDEntries;
        }
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(entry, 0);
        self->indexToFormIDEntries = 0;
    }
    *(void**)&self->indexToFormIDCapacity = 0;
    self->unk44 = 0;
    self->nextIndex = 0;
    BGSSaveLoadFormIDMap_AddFormID(self, 0);
    unsigned streamCount = 0;  // src: GUESS (medium) number of records read from stream
    long long retval = NiBinaryStream_Read(stream, &streamCount, 4);  // src: GUESS (low)
    unsigned idx = 0;  // src: GUESS (medium) loop index over records
    unsigned tmp[1];  // src: GUESS (low) scratch slot passed by address
    char unusedByte;  // src: GUESS (low) never read
    if (streamCount > 0) {
        for (idx = 0; idx < streamCount; ++idx) {
            unsigned rawId = 0;  // src: GUESS (medium) id as read from stream
            NiBinaryStream_Read(stream, &rawId, 4);
            unsigned id = rawId;  // src: GUESS (medium) resolved id
            // high byte 0xFF marks an ID that needs no remapping
            if ((unsigned char)(rawId >> 24) != 0xFF)
                id = pSaveLoadGame->GetConvertedFormID(rawId);
            tmp[0] = id;
            if (id)
                BSTScatterTable_int_int_InsertOrAssign((long long)((Struct_140614f40_self_2*)self)->formIdMap, (int*)tmp, (unsigned*)&self->nextIndex);
            retval = BSTScatterTable_int_int_InsertOrAssign((long long)((Struct_140614f40_self_2*)self)->indexMap, &self->nextIndex, tmp);  // src: GUESS (low)
            ++self->nextIndex;
        }
    }
    return retval;  // src: GUESS (low)
}

// sub_140615280  name: BGSSaveLoadGame::BGSSaveLoadGame  // src: LE_MAP (??0BGSSaveLoadGame@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140615280 -- BGSSaveLoadGame constructor (0x348 bytes, singleton DAT_143223e18 via sub_140615500):
// two BSTArrays (+0x00, +0x18), form-id remap maps (+0x30, +0x298: sub_140614ae0), two scatter tables (+0xa4..,
// +0x164..: empty, sentinel DAT_1420b52dc / DAT_14207b65c), +0xc8 (sub_1406316e0), +0x188 (sub_140612e40),
// +0x208 (sub_1406388c0), +0x300 (sub_14061f740), BSTArray +0x318, +0x338 = 0, +0x340 = 1, +0x344 = 0xff, and the
// 0x38-byte changed-form table at +0x330 (sub_140613000) that sub_140618130 reads.
// Was a trap stub: DAT_143223e18 stayed null and the first form id allocation (sub_1401bda30 ->
// sub_140618130) faulted on [0+0x330].
BGSSaveLoadGame* BGSSaveLoadGame::Construct_140615280() {
    SKD_FN(140615280);
    BGSSaveLoadGame* self = this;
    BSTArrayHeapAllocator_ctor(self);
    BSTArrayBase_ctor(((unsigned char*)&((BGSSaveLoadGame*)self)->savedFiles.files.size));
    BSTArrayHeapAllocator_ctor(((unsigned char*)&((BGSSaveLoadGame*)self)->savedFiles.smallFiles.data));
    BSTArrayBase_ctor(((unsigned char*)&((BGSSaveLoadGame*)self)->savedFiles.smallFiles.size));
    BGSSaveLoadFormIDMap_ctor(((unsigned char*)&((BGSSaveLoadGame*)self)->worldspaceFormIDMap));
    *(unsigned long long*)&((BGSSaveLoadGame*)self)->queuedInitPackageLocations.capacity = 0;
    self->queuedInitPackageLocations.good = 0;
    self->queuedInitPackageLocations.sentinel = BSTScatterTableKernel_QTerminatorAddr_deadbeef_10;
    self->queuedInitPackageLocations.entries = 0;
    BGSSaveLoadReferencesMap_Init(&self->references);
    *(unsigned long long*)&((BGSSaveLoadGame*)self)->changedFormIDs.capacity = 0;
    self->changedFormIDs.good = 0;
    self->changedFormIDs.sentinel = BSTScatterTableKernel_QTerminatorAddr_deadbeef_2;
    self->changedFormIDs.entries = 0;
    BGSReconstructFormsInAllFilesMap_ctor(&self->reconstructFormsMap);
    BGSSaveLoadQueuedSubBufferMap_ctor(&self->queuedSubBuffersMap);
    BGSSaveLoadFormIDMap_ctor(&self->formIDMap);
    BGSSaveLoadHistory_ctor(&self->history.notes.data);
    BSTArrayHeapAllocator_ctor(&self->loadFormData);
    BSTArrayBase_ctor(&self->loadFormData.size);
    self->oldChangesMap = 0;
    self->currentMinorVersion = 0xff;
    self->hasPluginMismatch = 0;
    self->globalFlags = 1;
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    BGSSaveLoadChangesMap* block = (BGSSaveLoadChangesMap*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, 0);  // src: GUESS (medium) (raw allocation from MemoryManager::GetThreadScrapHeap)
    void* changedTable = 0;  // src: GUESS (medium) (0x38-byte changed-form table, built only if alloc succeeded)
    if (block) changedTable = BGSSaveLoadChangesMap_ctor(block);
    self->changesMap = (BGSSaveLoadChangesMap*)changedTable;
    return self;
}

// sub_140615400  name: BGSSaveLoadGame::~BGSSaveLoadGame  // src: FO4_PDB (order: between 140615280 and 140615500; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 314, here 241)
// Teardown: releases owned object at +0x330, member slots at +0x318..+0x30, then tail-calls base teardown sub_1401c6a00.
void BGSSaveLoadGame::Destruct_140615400() {
    SKD_FN(140615400);
    Struct_1401c6a00* obj /* src: GUESS (medium) */ = (Struct_1401c6a00*)this;
    Struct_1401c6a00* self = obj;  // src: GUESS (high)
    Opaque_140615400_owned* owned = (Opaque_140615400_owned*)self->unk330;  // src: GUESS (medium)
    if (owned) {
        // Owned object is torn down, then freed with its 0x38-byte size.
        BGSSaveLoadChangesMap_dtor(owned);  // ReleaseAndClearEntries
        operator_delete_sized(owned, 0x38);
    }
    if (self->unk318) {
        BSTArrayHeapAllocator_Deallocate(&self->unk318);  // BSTArrayBase::FreeBuffer
        self->unk328 = 0;
    }
    BSTArrayBase_dtor_e0ca0(&self->unk328);
    BSTArrayHeapAllocator_dtor(&self->unk318);
    BGSSaveLoadHistory_dtor(&self->unk300[0]);  // ReleasePointerArray
    BGSSaveLoadFormIDMap_dtor(&self->unk298[0]);  // TESForm::ResetSubobjects
    BGSSaveLoadQueuedSubBufferMap_dtor(&self->unk208[0]);  // ClearSlotEntries
    sub_140612e60(&self->unk188[0]);
    BSTHashMap_dtor_93b10(&self->unk160[0]);  // BSTArray16_ReleaseEntries
    sub_140631740(&self->unkC8[0]);  // ElementContainer::Reset
    sub_14061b060(&self->unkA0[0]);  // ReleaseHandleArrayEntries
    BGSSaveLoadFormIDMap_dtor(&self->unk30[0]);  // TESForm::ResetSubobjects
    TESFileCollection_dtor(obj);  // TESFormHandlePair::~TESFormHandlePair (base teardown, tail call)
}

// sub_140616740  name: BGSSaveLoadGame::ShouldUnloadForm  // src: FO4_PDB (order: between 140616430 and 140616c40; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 126, here 108)
// Virtual-dispatch predicate on a2: flag-gated, then vfunc 0x160/0x478/0x5a0/0x470 checks and byte+0x18 bit0.
bool BGSSaveLoadGame::ShouldUnloadForm(clib::BSTArray<void>* obj /* src: GUESS (low) */) {
    SKD_FN(140616740);
    void* unused /* src: GUESS (high) */ = (void*)this;
    bool result = false;  // src: GUESS (high) (default return when the flag gate fails)
    (void)unused;
    if ((obj->size & 0x4000) == 0) {
        Struct_140616740_child* child = (Struct_140616740_child*)(*(void* (**)(void*))((Struct_140616740_data*)obj->data)->unk160)(obj);  // src: GUESS (medium) (vfunc 0x160 result)
        if (!child || ((!((TESObjectREFR*)child)->AsProjectile() || ((Projectile*)child)->IsPermanent()) && !((TESObjectREFR*)child)->AsExplosion() && (child->inGameFormFlags & 1) == 0)) {
            return true;
        }
    }
    return result;
}

// sub_140616c40  name: BGSSaveLoadGame::ShouldAddChanges  // src: FO4_PDB (BGSSaveLoadGame::ShouldAddChanges, Diaphora partial match (Same rare MD Index, ratio 0.887), agrees with candidate rank 1)
bool BGSSaveLoadGame::ShouldAddChanges(TESForm* apForm /* name src: FO4_PDB */, bool abForceAdd /* name src: FO4_PDB */) {
    SKD_FN(140616c40);
    BGSSaveLoadGame* self /* src: GUESS (medium) */ = this;
    bool result = false;
    Struct_140616c40_tls* tls = (Struct_140616c40_tls*)*(char**)((char*)__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium) per-thread state
    // Proceed when the TLS and object flags are clear, or when forced.
    if ((((tls->threadSpecificFlags) & 1) == 0 && ((*(unsigned char*)&self->globalFlags) & 1) == 0) || abForceAdd) {
        unsigned int recordFlags = apForm->formFlags;  // src: GUESS (medium)
        if ((recordFlags & 0x4000) == 0) {
            unsigned int recordSize = apForm->formID;  // src: GUESS (medium)
            if (recordSize) {
                if ((recordFlags & 0x20) == 0)
                    return true;
                if (!TESDataHandler_IsFormIDCreated((*(TESDataHandler**)&g_pTESDataHandler), (char*)(unsigned long long)recordSize))
                    return true;
                Opaque_140616c40_resolved* resolved = (Opaque_140616c40_resolved*)(char*)((TESForm*)apForm)->AsReference2();  // src: GUESS (medium)
                if (resolved) {
                    if (TESObjectREFR_GetRefPersists((TESObjectREFR*)resolved))
                        return true;
                }
            }
        }
    }
    return result;
}

// sub_140617030  name: BGSSaveLoadGame::ClearChanges  // src: FO4_PDB (BGSSaveLoadGame::ClearChanges, Diaphora partial match (Local affinity, ratio 0.736), agrees with candidate rank 1)
// sub_140617030: forwards key to sub_140613850 on self+0x330, and again on self+0x338 when non-null (returns the latter's result, else the former's).
char BGSSaveLoadGame::ClearChanges(int key) {
    SKD_FN(140617030);
    BGSSaveLoadGame* self = this;
    char first_result = BGSSaveLoadChangesMap_RemoveChanges(self->changesMap, key);  // src: GUESS (medium)
    Opaque_140616de0_obj* second = (Opaque_140616de0_obj*)self->oldChangesMap;  // src: GUESS (medium) optional second target
    if (second)
        return BGSSaveLoadChangesMap_RemoveChanges(second, key);
    return first_result;  // src: GUESS (low)
}

// sub_140618000  name: BGSSaveLoadGame::AddChangedFormID  // src: LE_MAP (?AddChangedFormID@BGSSaveLoadGame@@QAEXII@Z, matched by unique string "FORMS: Trying to set new form ID %08X for old fo...")
// FORMS map insert: look up formId in hashed bucket chain (warn if already present), then insert via sub_140293160.
bool BGSSaveLoadGame::AddChangedFormID(unsigned int oldFormId /* src: GUESS (medium) */, unsigned int newFormId /* src: GUESS (medium) */) {
    SKD_FN(140618000);
    long long formMap /* src: GUESS (medium) */ = (long long)this;
    unsigned int bucketHash;  // src: GUESS (medium) hash output used for bucket index
    int oldFormIdCopy = oldFormId;  // src: GUESS (medium) copy of old form ID passed by address to insert
    unsigned int newFormIdCopy = newFormId;  // src: GUESS (medium) copy of new form ID passed by address to insert
    int oldIdSigned = oldFormId;  // src: GUESS (medium) old form ID as signed for compare with stored keys
    BSCRC32_CRC_4Bytes(&bucketHash, oldFormId);
    Struct_140618000_self* self = (Struct_140618000_self*)formMap;  // src: GUESS (medium) FORMS map object
    char* bucketArray = (char*)self->bucketArray;  // src: GUESS (medium) bucket array base
    if (bucketArray) {
        Struct_140618000_entry* entry = (Struct_140618000_entry*)(bucketArray + 0x10ULL * (bucketHash & (unsigned int)(self->capacity - 1)));  // src: GUESS (medium) first entry in bucket chain
        if (entry->next) {
            while (entry->oldFormID != oldIdSigned) {
                entry = (Struct_140618000_entry*)entry->next;
                // Reached chain end without a match: insert as a new entry.
                if ((char*)entry == (char*)self->sentinel)
                    return ((bool (*)(long long param_1, int* param_2, unsigned* param_3, unsigned* param_4))BSTScatterTable_int_int_InsertOrAssign)(formMap + 0x160, &oldFormIdCopy, &newFormIdCopy, &bucketHash);
            }
            // Old ID already maps to a value: warn before inserting.
            SaveGameWarning("FORMS: Trying to set new form ID %08X for old form ID %08X, but already in map with value %08X",
                            newFormId, oldIdSigned, entry->newFormID);
        }
    }
    return ((bool (*)(long long param_1, int* param_2, unsigned* param_3, unsigned* param_4))BSTScatterTable_int_int_InsertOrAssign)(formMap + 0x160, &oldFormIdCopy, &newFormIdCopy, &bucketHash);
}

// sub_140618130  name: BGSSaveLoadGame::IsFormIDInUse  // src: COMMONLIB (bound to this address)
bool BGSSaveLoadGame::IsFormIDInUse(unsigned int b) {
    SKD_FN(140618130);
    return BSTHashSet_Contains_13220(this->changesMap, b);
}

// sub_140618230  name: BGSSaveLoadGame::GetCurrentMinorVersion  // src: FO4_PDB (order: between 1406181c0 and 140618260; same size, bytes nearly identical, no other candidate close, 2 direct neighbours paired; FO4 size 8, here 8)
unsigned int BGSSaveLoadGame::GetCurrentMinorVersion() {
    SKD_FN(140618230);
    return this->currentMinorVersion;
}

// sub_140619670  name: BGSSaveLoadGame::SavePluginList  // src: FO4_PDB (?SavePluginList@BGSSaveLoadGame@@IEAAXPEAVBGSSaveLoadFile@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.8, gap 8.4)
// sub_140619670: builds a 48-byte object via 900, feeds two arrays (0xD80/0xD70, 0xD98/0xD88) through f00/b90, finalises with 990 then 920.
void BGSSaveLoadGame::SavePluginList(NiBinaryStream* record /* src: GUESS (medium) */, unsigned char count8 /* src: GUESS (low) */, unsigned short count16 /* src: GUESS (low) */) {
    SKD_FN(140619670);
    Opaque_140619670_unusedA1* unusedA1 /* src: GUESS (high) */ = (Opaque_140619670_unusedA1*)this;
    Buf buf;  // src: GUESS (medium)
    TESDataHandler* globals = (*(TESDataHandler**)&g_pTESDataHandler);  // src: GUESS (medium)
    count8 = globals->compiledFileCollection.files.size;
    BGSSaveGameBuffer_SaveDataEndian(buf.d, &count8, 1, 1, 0);
    for (unsigned int i = 0; i < count8; ++i) {
        char* entry = 0;  // src: GUESS (medium)
        if (i < globals->compiledFileCollection.files.size)
            entry = *(char**)((char*)globals->compiledFileCollection.files.data + 8 * i);
        BGSSaveGameBuffer_SaveString(buf.d, entry + 0x58, 0);
    }
    count16 = globals->compiledFileCollection.smallFiles.size;
    BGSSaveGameBuffer_SaveDataEndian(buf.d, &count16, 2, 2, 0);
    for (unsigned int j = 0; j < count16; ++j) {
        char* entry = 0;  // src: GUESS (medium)
        if (j < globals->compiledFileCollection.smallFiles.size)
            entry = *(char**)((char*)globals->compiledFileCollection.smallFiles.data + 8 * j);
        BGSSaveGameBuffer_SaveString(buf.d, entry + 0x58, 0);
    }
    BGSSaveGameBuffer_Save_39990((BGSSaveGameBuffer*)buf.d, record);
}

// sub_14061a410  name: BGSSaveLoadGame::QueueInitPackageLocations  // src: LE_MAP (?QueueInitPackageLocations@BGSSaveLoadGame@@IAEXPAVActor@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14061a410: if vfunc(0x18) > 0, read flags/field, resolve value via sub_14017e4b0 or global, call sub_14061abb0.
void BGSSaveLoadGame::QueueInitPackageLocations(TESObjectREFR* ref /* src: GUESS (medium) */) {
    SKD_FN(14061a410);
    Struct_14061a410_ctx* ctx /* src: GUESS (low) */ = (Struct_14061a410_ctx*)this;
    char flagOut;  // src: GUESS (low)
    int resolvedValue;  // src: GUESS (low)
    int refFormID;  // src: GUESS (medium)
    ActorValueOwner* handler = (ActorValueOwner*)((char*)ref->data.objectReference + 0xE8);  // src: GUESS (low)
    float value = handler->GetActorValue(0x18);  // src: GUESS (low)
    if (value > 0.0f) {
        refFormID = ref->formID;
        // Zero low bits of refcount select the global default; otherwise resolve per-ref.
        if ((ref->_refCount & 0x3FF) == 0)
            resolvedValue = BSUntypedPointerHandle_16_10_hNull;
        else
            BSPointerHandleManager_GetHandle(&resolvedValue, ref);
        BSTScatterTable_InsertOrAssign_1abb0(&ctx->initPackageLocations, &refFormID, &resolvedValue, &flagOut);
    }
}

// sub_14061a4a0  name: BGSSaveLoadGame::CancelInitPackageLocations  // src: FO4_PDB (order: between 14061a250 and 14061ad20; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 214, here 234)
void BGSSaveLoadGame::CancelInitPackageLocations(TESForm* form /* src: GUESS (high) */) {
    SKD_FN(14061a4a0);
    unsigned formId = form->formID;  // src: GUESS (low)
    unsigned bucketHash;  // src: GUESS (medium)
    BSCRC32_CRC_4Bytes(&bucketHash, formId);  // src: GUESS (low)
    char* buckets = (char*)this->queuedInitPackageLocations.entries;  // src: GUESS (medium)
    if (buckets) {
        uint64_t idx = (uint64_t)bucketHash & (uint64_t)(this->queuedInitPackageLocations.capacity - 1);  // src: GUESS (medium)
        Struct_14061a4a0_node* node = (Struct_14061a4a0_node*)(buckets + (idx << 4));  // src: GUESS (medium)
        if (node->next) {
            Struct_14061a4a0_prev* prev = 0;  // src: GUESS (medium)
            while (node->formId != formId) {
                prev = (Struct_14061a4a0_prev*)node;
                node = (Struct_14061a4a0_node*)node->next;
                if ((char*)node == (char*)this->queuedInitPackageLocations.sentinel)
                    return;
            }
            Struct_14061a4a0_after* after = (Struct_14061a4a0_after*)node->next;  // src: GUESS (medium)
            char* endNode = (char*)this->queuedInitPackageLocations.sentinel;  // src: GUESS (medium)
            if ((char*)after == endNode) {
                if (prev)
                    prev->endNode = endNode;
                node->next = 0;
                ++this->queuedInitPackageLocations.free;
            } else {
                node->next = 0;
                if (after) {
                    *(__m128i*)node = *(__m128i*)after;
                } else {
                    *(unsigned long long*)node = 0;
                    node->next = 0;
                    *_errno() = 0x16;
                    _invalid_parameter_noinfo();
                }
                after->next = 0;
                ++this->queuedInitPackageLocations.free;
            }
        }
    }
}

// sub_1406160b0  name: BGSSaveLoadGame::LoadForm  // src: LE_MAP (matched by reading the code, confidence: high: builds an empty BGSLoadFormBuffer and calls the two-argument LoadForm; LE map has this one-argument overload)
// sub_1406160b0: build BGSLoadFormBuffer, run sub_140616160, release buffer, return its bool.
unsigned char BGSSaveLoadGame::LoadForm_160b0(TESObjectREFR* target /* src: GUESS (low) */) {
    SKD_FN(1406160b0);
    BGSSaveLoadGame* formRef /* src: GUESS (low) */ = this;
    LoadBuf loadBuf;  // src: GUESS (medium) BGSLoadFormBuffer on stack
    BGSLoadFormData_ctor(loadBuf.tail);
    loadBuf.vt = (void**)BGSLoadFormBuffer_vftable;
    unsigned char result = BGSSaveLoadGame_LoadForm(formRef, target, &loadBuf);  // src: GUESS (medium) BGSLoadFormBuffer::LoadSavedForm
    if (loadBuf.f8) {
        // free the buffer's heap block when one was allocated
        ScrapHeap_Deallocate((ScrapHeap*)loadBuf.f10, (void*)loadBuf.f8);
        loadBuf.f8 = 0;
        loadBuf.f10 = 0;
        loadBuf.f18 = 0;
    }
    loadBuf.f20 = 0;
    return result;
}

// sub_140616de0  name: BGSSaveLoadGame::ShutdownCellItemVisitor  // src: GUESS (confidence: low) (called only from ShutdownCell; forwards item formID to a sub-object at +0x338 with pass-through cont)
// sub_140616de0 -- forwards to sub_140613400(this->+0x338, item->+0x14 (dword), a3) when the +0x338 object exists,
// else returns false. a3 (r8) is passed through untouched.
bool BGSSaveLoadGame::ShutdownCellItemVisitor(TESForm* item, void* passthru__p) {
    SKD_FN(140616de0);
    BGSSaveLoadGame* self = this;
    Opaque_140616de0_passthru* passthru /* src: GUESS (low) */ = (Opaque_140616de0_passthru*)passthru__p;
    Opaque_140616de0_obj* obj = (Opaque_140616de0_obj*)self->oldChangesMap;  // src: GUESS (medium) owner object at +0x338, may be null
    if (obj)
        return BGSSaveLoadChangesMap_CheckChangeFlags(obj, item->formID, passthru);
    return false;
}

// sub_140616e00  name: BGSSaveLoadGame::GetChangeFlags  // src: FO4_PDB (order: between 140616c40 and 140617030; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 34, here 34)
// sub_140616e00: forwards this->[0x330], out-ptr and a3->[0x14] (dword) to sub_140613330; returns out-ptr.
void* BGSSaveLoadGame::GetChangeFlags(void* out__p, void* src__p) {
    SKD_FN(140616e00);
    Struct_140616e00_self* self /* src: GUESS (medium) */ = (Struct_140616e00_self*)this;
    Opaque_140616e00_out* out /* src: GUESS (medium) */ = (Opaque_140616e00_out*)out__p;
    Struct_140616e00_src* src /* src: GUESS (medium) */ = (Struct_140616e00_src*)src__p;
    // sub_140613330 is BSScatterTable::Lookup (known name, comment only)
    BGSSaveLoadChangesMap_GetChangeFlags(self->changesMap, out, src->formID);  // src: GUESS (low)
    return out;  // src: GUESS (low)
}

// sub_140616e30  name: BGSSaveLoadGame::ShouldRemoveChanges  // src: FO4_PDB (order: between 140616c40 and 140617030; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 69, here 69)
// sub_140616e30: returns true when TLS+0x670 bit 0, a1+0x340 bit 0, and a2+0x10 bit 14 are all clear.
bool BGSSaveLoadGame::ShouldRemoveChanges(const uint32_t* form /* src: GUESS (medium) */) {
    SKD_FN(140616e30);
    const BGSSaveLoadGame* saveLoadManagerState = (const BGSSaveLoadGame*)this;
    if (not_bit0(tls_threadSpecificFlags) && not_bit0(*(const uint8_t*)&saveLoadManagerState->globalFlags) && !bit14(form[4])) {
        return true;
    }
    return false;
}

// sub_140619400  name: BGSSaveLoadGame::SavePlayerStateRecords  // src: GUESS (confidence: low) (called from Save_Impl; writes a 0x30-byte header, saves the same global form twice via vtable SaveGa)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140619400: serializes/saves two state records from DAT_143230778 into stream a2 with a header/footer block
void BGSSaveLoadGame::SavePlayerStateRecords(BSSaveDataSystemUtilityFile* stream /* src: GUESS (medium) */) {
    SKD_FN(140619400);
    BGSSaveLoadGame* owner /* src: GUESS (low) */ = this;
    owner->globalFlags |= 4u;

    // splitlocal_fix: retail stack record rsp+0x40..0x50 {recKind +0x0, recordPayload +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v16[0x0 + 0x10];
    using slf_v16_t0 = unsigned int;
    slf_v16_t0& recKind = *reinterpret_cast<slf_v16_t0*>(slf_v16 + 0x0 + 0x0);  // src: GUESS (low)
    static_assert(sizeof(slf_v16_t0) <= 0x8, "splitlocal_fix: v16 overruns its retail slot");
    using slf_v16_t1 = uint64_t;
    slf_v16_t1& recordPayload = *reinterpret_cast<slf_v16_t1*>(slf_v16 + 0x0 + 0x8);
    static_assert(sizeof(slf_v16_t1) <= 0x8, "splitlocal_fix: recordPayload overruns its retail slot");
    recKind = 0;
    recordPayload = 0;
    (void)recordPayload;

    StreamChunk chunk;  // src: GUESS (medium)

    char flag = ((unsigned int (*)())BGSSaveLoadManager_GetMinorVersion)();  // src: GUESS (low)
    SaveGameDataToFileFunction(stream, &flag, (void*)1);

    unsigned int serialKey = stream->auxTrueFilePos;  // src: GUESS (low)
    if (serialKey == 0xFFFFFFFFu) {
        serialKey = stream->trueFilePos;
    }

    StreamHeader header;  // src: GUESS (medium)
    memset(&header, 0, sizeof(header));

    int one = 1;  // src: GUESS (low)
    stream->_absoluteCurrentPos += (((int (*)(char*, StreamHeader*, unsigned int, int*, int))stream->_writeFn))(
        (char*)stream, &header, 0x30, &one, 1);

    unsigned int offset0Key = stream->auxTrueFilePos;  // src: GUESS (low)
    if (offset0Key == 0xFFFFFFFFu) {
        offset0Key = stream->trueFilePos;
    }
    header.offset0 = offset0Key;
    chunk.field14 = 0;

    TESForm* form = (TESForm*)Actor_GetActorBase(g_pPlayer);  // src: GUESS (medium)
    BGSSaveLoadChangesMap_GetChanges(owner->changesMap, form->formID, &recKind);

    unsigned int formType0 = *(unsigned char*)(Actor_GetActorBase(g_pPlayer) + 0x1A);  // src: GUESS (medium)
    unsigned int formID0 = *(unsigned int*)(Actor_GetActorBase(g_pPlayer) + 0x14);  // src: GUESS (medium)
    unsigned char flag0 = ((unsigned int (*)())BGSSaveLoadManager_GetMinorVersion)();  // src: GUESS (low)
    ((void (*)(BGSSaveGameBuffer* self, void* unused, unsigned int a, unsigned int b, unsigned char c))BGSSaveFormBuffer_SetHeader)((BGSSaveGameBuffer*)chunk.pad00, (void*)(uintptr_t)formID0, recKind, formType0, flag0);

    chunk.field28 = (void*)Actor_GetActorBase(g_pPlayer);
    TESForm* form2 = (TESForm*)Actor_GetActorBase(g_pPlayer);  // src: GUESS (medium)
    (*(const TESForm_vtbl**)(form2))->SaveGame(form2, &chunk);
    BGSSaveFormBuffer_Save(&chunk, stream);

    unsigned int offset1Key = stream->auxTrueFilePos;  // src: GUESS (low)
    if (offset1Key == 0xFFFFFFFFu) {
        offset1Key = stream->trueFilePos;
    }
    header.offset1 = offset1Key;
    chunk.field14 = 0;

    TESForm* g = (TESForm*)g_pPlayer;
    BGSSaveLoadChangesMap_GetChanges(owner->changesMap, g->formID, &recKind);

    TESForm* playerRecord = (TESForm*)g_pPlayer;
    unsigned int formType1 = playerRecord->formType;  // src: GUESS (medium)
    unsigned int formID1 = playerRecord->formID;  // src: GUESS (medium)
    unsigned char flag1 = ((unsigned int (*)())BGSSaveLoadManager_GetMinorVersion)();  // src: GUESS (low)
    ((void (*)(BGSSaveGameBuffer* self, void* unused, unsigned int a, unsigned int b, unsigned char c))BGSSaveFormBuffer_SetHeader)((BGSSaveGameBuffer*)chunk.pad00, (void*)(uintptr_t)formID1, recKind, formType1, flag1);

    PlayerCharacter* playerActor = (PlayerCharacter*)g_pPlayer;
    chunk.field28 = playerActor;
    BGSSaveLoadInitialData_SaveInitialData(&chunk, playerActor, recKind);

    PlayerCharacter* playerChunkOwner = (PlayerCharacter*)g_pPlayer;
    playerChunkOwner->SavePlayerChunk((__int64)&chunk);
    BGSSaveFormBuffer_Save(&chunk, stream);

    stream->seek_6(serialKey, kInt32_0);

    one = 1;
    stream->_absoluteCurrentPos += (((int (*)(char*, StreamHeader*, unsigned int, int*, int))stream->_writeFn))(
        (char*)stream, &header, 0x30, &one, 1);

    owner->globalFlags &= ~4u;
}

// sub_14061aef0  name: BGSSaveLoadGame::~BGSSaveLoadGame  // src: LE_MAP (??1BGSSaveLoadGame@@QAE@XZ, best candidate within its source file (tools: small pool), confidence: low: score 6.7, 2.4 above the next one)
void BGSSaveLoadGame::Destruct_14061aef0() {
    SKD_FN(14061aef0);
    Struct_14061aef0_self* self = (Struct_14061aef0_self*)this;
    BaseGuard base;
    void** headSlot = (void**)&self->headPage;  // src: GUESS (medium) pointer to the current page slot at self+0x08
    char* curHead;  // src: GUESS (medium) page that the walk resumes from

    if (self->queueCount != 0) {
        do {
            Struct_14061aef0_curPage* readSlot = (Struct_14061aef0_curPage*)*(char***)&self->worldspaceFormIDMap;  // src: GUESS (medium) read cursor into the page
            Struct_14061aef0_entry* entry = (Struct_14061aef0_entry*)readSlot->entry;  // src: GUESS (medium) entry stored at the cursor
            if (entry) {
                Struct_14061aef0_refCountObj* refCountObj = (Struct_14061aef0_refCountObj*)&entry->handleRefObject;  // src: GUESS (medium) embedded object with a refcount at +0x08
                // Release the ref; when the masked count hits zero, call the object's release slot.
                if (((_InterlockedExchangeAdd((volatile long*)&refCountObj->refCount, -1) - 1) & 0x3FF) == 0) {
                    ((NiRefObject*)refCountObj)->DeleteThis();
                }
            }
            *(uint64_t*)&self->worldspaceFormIDMap += 8;
            char* curPage = (char*)*headSlot;  // src: GUESS (medium) current page
            char** pageNextSlot = (char**)(curPage + 0x200);  // src: GUESS (medium) next-page link stored at page+0x200
            if ((char**)self->worldspaceFormIDMap < pageNextSlot) {
                curHead = curPage;
            } else {
                curHead = *pageNextSlot;
                if (curPage == (char*)self->tailPage) {
                    // Last page: reset the cursor state.
                    self->writeCursor = 0;
                    *(uint64_t*)&self->worldspaceFormIDMap = 0;
                    self->headSlot = headSlot;
                    self->tailPage = nullptr;
                } else {
                    self->worldspaceFormIDMap = curHead;
                }
                DeallocateFromScrapHeap(self, curPage);
                *headSlot = curHead;
            }
        } while (--self->queueCount != 0);
    } else {
        curHead = (char*)*headSlot;
    }

    if (curHead) {
        char* next;  // src: GUESS (medium) next page in the chain
        do {
            next = ((Struct_14061aef0_curHead*)curHead)->next;
            if (curHead == (char*)self->tailPage) {
                // Last page: reset the cursor state.
                self->writeCursor = 0;
                *(uint64_t*)&self->worldspaceFormIDMap = 0;
                self->headSlot = headSlot;
                self->tailPage = nullptr;
            } else {
                self->worldspaceFormIDMap = next;
            }
            DeallocateFromScrapHeap(self, curHead);
            *headSlot = next;
            curHead = next;
        } while (next);
    }

    self->headSlot = headSlot;
    self->tailPage = nullptr;
    self->writeCursor = 0;
    self->worldspaceFormIDMap = nullptr;

    if (self->freePage) {
        char* freePage;  // src: GUESS (medium) next page in the free list
        do {
            Struct_14061aef0_curFree* curFree = (Struct_14061aef0_curFree*)*(char**)&self->freePage;  // src: GUESS (medium) head of the free list
            freePage = (char*)curFree->freePage;
            DeallocateFromScrapHeap(self, curFree);
            self->freePage = freePage;
        } while (freePage);
    }
}
