// BGSSaveLoadManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSSaveLoadManager.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with BGSSaveLoadManager.cpp.
#include "types/BSSaveDataSystemUtility.h"
#include "types/BSTCommonStaticMessageQueue.h"
#include "ref_release.h"
#include "types/Sky.h"
#include "polymorphic_object.h"
#include "types/BSTMessageQueue.h"
#include "types/TES.h"
#include "types/BGSSaveLoadManager.h"
#include "types/BSWin32SaveDataSystemUtility.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "types/Struct_14020d100.h"
#include "types/PlayerCharacter.h"
#include "types/BGSSaveLoadManagerEntry.h"
#include "types/BSMsgDialogSystemUtility.h"
#include "types/Struct_140be0b90.h"
#include "types/Struct_140629280.h"
#include "types/Struct_140ec0af0.h"
#include "types/BSWin32SystemUtility.h"
#include "types/MemoryManager.h"
#include "types/BGSSaveLoadFileEntry.h"
#include <new>
#include "types/UIMessageQueue.h"
#include "types/BSGameDataSystemUtility.h"
#include "types/TESFile.h"
#include "types/Struct_1411f2e50.h"
#include "types/Struct_140650a90.h"
#include "types/BGSDynamicPersistenceManager.h"
#include "types/BSAudioManager.h"
#include "types/BGSLocation.h"
#include "types/BSSaveDataSystemUtilityFile.h"
#include "types/BSSaveDataSystemUtility__Entry.h"
#include "types/TESForm.h"
#include "skd_ints.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/InterfaceStrings.h"
#include "types/VATS.h"
#include "crt_static_once.h"
#include "global_names.h"  // global names

namespace {
// Struct_140625b90_currentCharacterID: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140625b90_currentCharacterID {
    unsigned char _pad_0[0x40];
    char* saveName;  // 40  src: GUESS (medium)
};
}

namespace {
// Struct_140629e70_entries_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140629e70_entries_el {
    unsigned char characterEntry[0x48];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_1406236e0_params: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1406236e0_params {
    unsigned char _pad_0[0x4];
    unsigned char flags;  // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406236e0_params) == 0x5, "Struct_1406236e0_params layout");
}

namespace {
// Struct_140625b90_sky: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140625b90_sky {
    unsigned char _pad_0[0x1DC];
    unsigned int flags;  // 1DC  src: GUESS (low) (field of Sky)
};
static_assert(sizeof(Struct_140625b90_sky) == 0x1E0, "Struct_140625b90_sky layout");
}

namespace {
// Struct_140627de0_cb_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140627de0_cb_2 {
    unsigned char _pad_0[0x20];
    unsigned char missingContent[0x18];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char unk38[0x18];          // 38  src: SHAPE (embedded object: address only)
    unsigned char unk50[0x8];           // 50  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140627de0_cb_2) == 0x58, "Struct_140627de0_cb_2 layout");
}

namespace {
// Struct_140623a00_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140623a00_base {
    unsigned char _pad_0[0x18];
    unsigned char saveNameMap[0x28];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char characterName[0x8];           // 40  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140623a00_base) == 0x48, "Struct_140623a00_base layout");
}

namespace {
// Struct_140623a00_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140623a00_data_el {
    unsigned char characterId[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x40];
};
static_assert(sizeof(Struct_140623a00_data_el) == 0x48, "Struct_140623a00_data_el layout");
}

namespace {
// Struct_140624ff0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140624ff0_this {
    unsigned char _pad_0[0x284];
    unsigned int unk284;  // 284
    unsigned char _pad_288[0x14];
    unsigned int unk29C;  // 29C
};
static_assert(sizeof(Struct_140624ff0_this) == 0x2A0, "Struct_140624ff0_this layout");
}

namespace {
// Struct_140625850_state: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140625850_state {
    unsigned char _pad_0[0x38];
    int characterLevel;                          // 38  src: GUESS (low) (field of BGSSaveLoadFileEntry)
    float currentExperience;                        // 3C  src: GUESS (low) (field of BGSSaveLoadFileEntry)
    float requiredExperience;                        // 40  src: GUESS (low) (field of BGSSaveLoadFileEntry)
};
static_assert(sizeof(Struct_140625850_state) == 0x44, "Struct_140625850_state layout");
}

namespace {
// Struct_140625850_ref: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140625850_ref {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x4];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int requestType;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140625850_ref) == 0x10, "Struct_140625850_ref layout");
}


namespace {
struct Struct_140625b90_reqData;
}
namespace {
// Struct_140625b90_request: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140625b90_request {
    unsigned char _pad_0[0x18];
    Struct_140625b90_reqData* fileEntry;    // 18  src: GUESS (medium)
    unsigned int unk20;                 // 20
    unsigned char unk24;                // 24
    unsigned char unk25;                // 25
    unsigned char _pad_26[0x2];
};
static_assert(sizeof(Struct_140625b90_request) == 0x28, "Struct_140625b90_request layout");
}

namespace {
// Struct_140627de0_v8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140627de0_v8 {
    unsigned char _pad_0[0xBC4];
    int saveOffset;  // BC4  src: GUESS (medium)
};
static_assert(sizeof(Struct_140627de0_v8) == 0xBC8, "Struct_140627de0_v8 layout");
}

namespace {
// Struct_140627de0_cb: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140627de0_cb {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    char* saveFile;                        // 10  src: GUESS (medium)
    unsigned int callbackTag;                 // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140627de0_cb) == 0x20, "Struct_140627de0_cb layout");
}

namespace {
// Struct_140627de0_mgr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140627de0_mgr {
    unsigned char _pad_0[0x64];
    unsigned char characterId[0x4];  // 64  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140627de0_mgr) == 0x68, "Struct_140627de0_mgr layout");
}

namespace {
// Struct_140629600_request: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140629600_request {
    unsigned char _pad_0[0x18];
    unsigned char currentLocation[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BGSSaveLoadFileEntry)
};
static_assert(sizeof(Struct_140629600_request) == 0x20, "Struct_140629600_request layout");
}

namespace {
// Struct_140629e70_buffer: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140629e70_buffer {
    unsigned char _pad_0[0x10];
    unsigned char firstNext[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140629e70_buffer) == 0x18, "Struct_140629e70_buffer layout");
}

namespace {
// Struct_140625a10_request: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140625a10_request {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned char refCount[0x4];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int priority;                          // 0C  src: GUESS (low)
    unsigned char _pad_10[0x8];
    char* fileEntry;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140625a10_request) == 0x20, "Struct_140625a10_request layout");
}

namespace {
// Struct_140629e70_entries: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140629e70_entries {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140629e70_entries) == 0x18, "Struct_140629e70_entries layout");
}
struct IOManager;
struct TESWaterSystem;
struct UIBlurManager;

// Opaque_140623930_holder: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140623930_holder;

// Opaque_140629e70_buffer: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140629e70_buffer;

namespace {
// Struct_140625b90_oldRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140625b90_oldRef {
    void* unk00;  // 00
    unsigned char _pad_8[0xBA8];
    void* fileName;  // BB0  src: GUESS (low)
};
static_assert(sizeof(Struct_140625b90_oldRef) == 0xBB8, "Struct_140625b90_oldRef layout");
}

namespace {
// Struct_140625b90_reqData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140625b90_reqData {
    void* name;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140625b90_reqData) == 0x8, "Struct_140625b90_reqData layout");
}

namespace {
// Struct_140629e70_resolved: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140629e70_resolved {
    unsigned char _pad_0[0x8];
    unsigned int autoSaveIndex;                 // 08  src: GUESS (low)
    unsigned int saveIndex;                 // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_140629e70_resolved) == 0x10, "Struct_140629e70_resolved layout");
}
extern "C" char DAT_1420b54e8;
extern "C" TES* DAT_1432303b8;
struct Sky;
struct bgs__saveload__Request;
extern "C" float DAT_143230524;
extern "C" __declspec(dllimport) unsigned long GetTickCount(void);
extern "C" float DAT_141b5c090;
extern "C" float DAT_1420b5458;
extern "C" char* sub_140632c80(char* a, char* b);
extern "C" long long BGSSaveLoadManager_ClearSaveEntries(BGSSaveLoadManager* self, clib::BSTArray<void>* entries);  // 140623930
struct BSStringPool__Entry;
struct SkyrimVM;
struct TESDataHandler;
extern "C" void* crt_memset(void* dst, int c, unsigned long long n);  // 1415a97f8
extern "C" void sub_14062a9c0(char* ctx, void* state);
extern "C" long long BGSSaveLoadManager_RefreshSaveFileStates(BGSSaveLoadManager* a, void* b, int* c);  // 1406297f0
extern "C" __declspec(dllimport) int strcat_s(char* dst, unsigned long long n, const char* src);
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1417f5d58[];
extern "C" char* DAT_141b51d18;
namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}
extern "C" __int64 BSTEventSource_BGSSaveLoadManagerEvent_Notify(char* a, void* b);  // 14062f290
namespace {
struct TagScope_1406236e0 {
    unsigned* slot;
    unsigned old;
    TagScope_1406236e0(unsigned* s) : slot(s), old(*s) { *s = 0x5b; }
    ~TagScope_1406236e0() { *slot = old; }
};
}
extern "C" void BGSSaveLoadManager_DestroyMembers(char* entryStrings);  // 140614570
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
// Struct_140623a00_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140623a00_node {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long name;           // 08  src: GUESS (medium)
    Struct_140623a00_node* next;       // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140623a00_node) == 0x18, "Struct_140623a00_node layout");
}
extern "C" void BSTHashMap_dtor_2bf20(char* self);  // 14062bf20
extern "C" unsigned char SaveCharacterID_Equal(char* a, char* b);  // 140632c40
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" unsigned int BSSaveDataSystemUtility_Entry_GetCharacterID(char* a);  // 14159aea0
extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);
extern "C" BGSSaveLoadManager* DAT_143223e60;
namespace {
struct TempObj1A0 {
    char data[0x1A0];
    __forceinline TempObj1A0() {
        ((BSSaveDataSystemUtility__Entry*)data)->Entry();
    }
    __forceinline ~TempObj1A0() {
        ((BSSaveDataSystemUtility__Entry*)data)->Destruct();
    }
};
}
extern "C" char DAT_14219ded8[];
extern "C" char TESDataHandler_CheckModsLoaded(TESDataHandler* owner, char checkFlag);  // 1401bfa00
extern "C" unsigned char SaveCharacterID_NotEqual(char* a, char* b);  // 140632c20
extern "C" char* SaveCharacterID_Assign(char* a, char* b);  // 140632cb0
namespace {
struct Pair {
    int a;
    int b;
};
union Packed {
    unsigned long long q;
    struct {
        unsigned int lo;
        unsigned char b;
    } s;
};
}
extern "C" PlayerCharacter* DAT_143230778;
extern "C" char* SkipIDTagPrefix(char** p);  // 14020d100
extern "C" __declspec(dllimport) int strcpy_s(char* dst, unsigned long long n, const char* src);
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" bool BSString_Assign_9ebc0(char* self, const char* src, unsigned int want);  // 14019ebc0
namespace {
extern "C" __declspec(thread) unsigned int g_tlsTag;

struct TagScope_140624d70 {
    unsigned int* slot;
    unsigned int old;
    TagScope_140624d70(unsigned int v) : slot(&g_tlsTag), old(*slot) { *slot = v; }
    ~TagScope_140624d70() { *slot = old; }
};
}
namespace {
// Struct_140624ff0_rbx1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140624ff0_rbx1 {
    unsigned char _pad_0[0x100];
    void* buffer;                       // 100  src: GUESS (medium)
    unsigned short length;              // 108  src: GUESS (medium)
    unsigned short capacity;              // 10A  src: GUESS (medium)
    unsigned char _pad_10C[0x4];
};
static_assert(sizeof(Struct_140624ff0_rbx1) == 0x110, "Struct_140624ff0_rbx1 layout");
}
namespace {
// Struct_140624ff0_rbx2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140624ff0_rbx2 {
    unsigned char _pad_0[0x80];
    void* buffer;                        // 80  src: GUESS (medium)
    unsigned short length;               // 88  src: GUESS (medium)
    unsigned short capacity;               // 8A  src: GUESS (medium)
    unsigned char _pad_8C[0x4];
};
static_assert(sizeof(Struct_140624ff0_rbx2) == 0x90, "Struct_140624ff0_rbx2 layout");
}
namespace {
// Struct_140624ff0_v15: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140624ff0_v15 {
    unsigned char _pad_0[0x30];
    void* fileBuffer;  // 30  src: GUESS (medium)
    unsigned char _pad_38[0x148];
    unsigned char title[0x110];        // 180  src: GUESS (low)
    unsigned char locationName[0x90];         // 290  src: GUESS (medium)
    unsigned char description[0x648];        // 320  src: GUESS (medium)
    unsigned int saveDataIconEncodedImageSize;                // 968  src: GUESS (medium)
    unsigned int saveDataIconEncodedImageWidth;                // 96C  src: GUESS (medium)
    unsigned int saveDataIconEncodedImageHeight;                // 970  src: GUESS (medium)
    unsigned char _pad_974[0x4];
    unsigned long long saveDataIconEncodedImageBuffer;  // 978  src: GUESS (medium)
    unsigned char _pad_980[0x110];
    unsigned int saveDataBackgroundImageSize;                // A90  src: GUESS (medium)
    unsigned int saveDataBackgroundImageWidth;                // A94  src: GUESS (medium)
    unsigned int saveDataBackgroundImageHeight;                // A98  src: GUESS (medium)
    unsigned char _pad_A9C[0x4];
    unsigned long long saveDataBackgroundImageBuffer;  // AA0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140624ff0_v15) == 0xAA8, "Struct_140624ff0_v15 layout");
}
extern "C" int crt_memmove_s_0c1d0(void* dest, size_t destSize, const void* src, size_t count);  // 14010c1d0
extern "C" void crt_memcpy_s_0c240(void* dst, size_t dstSize, const void* src, size_t count);  // 14010c240
extern "C" int BSString_Format_c9390(char* self0, const char* fmt, ...);  // 1401c9390
extern "C" Struct_140be0b90* BSString_Append_bacf0(char* self, const char* src);  // 1403bacf0
extern "C" Struct_140629280* BGSSaveLoadFileEntry_ctor(void* self, const char* str, int initArg);  // 140614490
extern "C" void BGSSaveLoadHeader_LoadHeaderData(BSSaveDataSystemUtilityFile* src, BGSSaveLoadFileEntry* dst);  // 14061ee40
extern "C" int BSprintf(char* Format, ...);  // 14062e600
extern "C" void BSStringT_char_1024_FixedLengthMemoryManagementPolicy_Set(void* self, const char* text, int capacity);  // 140630570
extern "C" void BSMaxSizeString_Set(void* self, const char* str, int maxLen);  // 1406306b0
extern "C" bool BSFixedString_IsEmpty(char* a);  // 140eb1270
extern "C" unsigned* BSSystemFile_ctor_bfd70(unsigned* self, void* a2, void* a3, void* a4, bool flag, void* a6);  // 140ebfd70
extern "C" void BSSystemFile_dtor(void* self);  // 140ebfdc0
extern "C" int BSSystemFile_DoRead(char* self, void* buf, unsigned size, unsigned long long* out);  // 140ec0590
extern "C" int BSSystemFile_DoGetSize(char* self, long long* out);  // 140ec0710
extern "C" Struct_140ec0af0* BSSystemDir_ctor(char* self, const char* path);
extern "C" void BSFindFile_dtor(void* self);  // 140ec0b30
extern "C" unsigned BSSystemDir_NextEntry(char* self, bool* done);  // 140ec0ce0
extern "C" BSWin32SystemUtility* BSWin32SystemUtility_func(void);  // 141598ef0
extern "C" __int64 BSWin32SaveDataSystemUtility_OpenSaveFile(BSWin32SaveDataSystemUtility* self, __int64 outFile, __int64 a3, unsigned char mode);  // 14159aad0
extern "C" char* BSSaveDataRequest_Ctor(char* a, char* b, char* c, char* d);  // 14159b3b0
extern "C" char* sub_14159daf0();
extern "C" unsigned char DAT_1420b54d0;
extern "C" char DAT_14332df60[];
extern "C" char DAT_141b58020[];
extern "C" const char* DAT_1420ae558;
extern "C" const char* DAT_1420ae4b0;
extern "C" const char* DAT_1420af098;
extern "C" char str_14190b1b8[];
extern "C" char DAT_14190b1c0[];
extern "C" char str_14190b1c8[];
extern "C" char str_14190b1d8[];
extern "C" char str_14190b208[];
extern "C" char DAT_14181cae8[];
extern "C" char str_1417f6b9c[];
extern "C" char str_14190b218[];
extern "C" char str_14190b230[];
extern "C" char str_14190b290[];
extern "C" char DAT_141b5ae48[];
namespace {

template <size_t N>
struct FixedStr {
    char buf[N];
    char* data;
    uint16_t len;
    uint16_t cap;
};

struct DirIter {
    unsigned char raw[0x2b0];
    __forceinline DirIter(const char* path) {
        BSSystemDir_ctor((char*)raw, path);
    }
    __forceinline ~DirIter() {
        BSFindFile_dtor(raw);
    }
};

struct FileStream {
    unsigned data[4];
    __forceinline FileStream(const char* path) {
        BSSystemFile_ctor_bfd70(data, (void*)path, nullptr, nullptr, false, nullptr);
    }
    __forceinline ~FileStream() {
        BSSystemFile_dtor(data);
    }
};

struct ScopedObj {
    Struct_140624ff0_v15* ptr;
    __forceinline ScopedObj(void* mgr, const char* name) {
        BSWin32SaveDataSystemUtility_OpenSaveFile((BSWin32SaveDataSystemUtility*)mgr, (__int64)&ptr, (__int64)name, 0);
    }
    __forceinline ~ScopedObj() {
        if (ptr) {
            ((PolymorphicObject*)ptr)->DeletingDtor(1);
        }
    }
};

struct SaveHeader {
    char* v48;
    const char* v49;
    const char* v50;
    const char* v51;
    const char* v52;
    char pad1[0x10];
    int v53;
    char pad2[0x28];
    char v54;
    char pad3[0x13];

    __forceinline SaveHeader(const char* path) {
        BGSSaveLoadFileEntry_ctor(this, path, 0);
    }
    __forceinline ~SaveHeader() {
        BGSSaveLoadManager_DestroyMembers((char*)this);
    }
};

}
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" int DAT_1420baf10;
extern "C" float DAT_1420baf14;
extern "C" float DAT_1420baf18;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void* BGSSaveLoadRequest_ctor(bgs__saveload__Request* self, int flags, int id);  // 140632b30
extern "C" __int64 BGSSaveLoadManager_Thread_RequestTask(char* self, void* pp);  // 14062a160
extern "C" void* bgs_saveload_LoadEntryRequest_delete(void* self, unsigned char flag);  // 14062df80
extern "C" char DAT_14190ac18[];
namespace {
struct RefHold {
    char* p;
    ~RefHold() {
        if (p) {
            if (_InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1)
                ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" bool UI_GetMenuOpen_69530(char* self, void* p2);  // 141169530
extern "C" bool sub_140665fc0();
extern "C" void sub_140665f80();
extern "C" void SendHUDMessage_ShowHUDMessage(const char* text, void* ctx, bool dedupe);  // 140991a30
extern "C" void BSSaveDataRequest_SetIgnoreMissingContent(void* obj, char flag);  // 14159b440
extern "C" void BSSaveDataRequest_SetField8(void* a, unsigned int b);  // 14159b420
extern "C" void MemoryManager_CleanCompactingStore(char* self, unsigned char a);  // 140cdd6d0
extern "C" long long BGSSaveLoadFileEntry_LoadGame(void* self);  // 140614660
extern "C" long long RevertUIFromBadSave();  // 140627b20
extern "C" void sub_14065c460(void* a1);
extern "C" bool BGSSaveLoadManager_LoadGame(BGSSaveLoadManager* self, void* a2, unsigned a3, unsigned char a4, unsigned char a5, unsigned a6);  // 140627de0
extern "C" char DAT_14219e5f6;
extern "C" int DAT_143230008;
extern "C" unsigned char DAT_14323000c;
extern "C" unsigned char DAT_14323000d;
extern "C" unsigned char DAT_14323000e;
extern "C" char* DAT_14219e5c0;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" void* DAT_143230530;
extern "C" char DAT_1420b5500;
extern "C" const char* DAT_1420ac488;
extern "C" const char* DAT_1420ac4a0;
extern "C" const char* DAT_1420ac3f8;
extern "C" void* vtbl_14190acc8[];
namespace {
// local BSTCommonStaticMessageQueue<BSTSmartPointer<Request>,8>: vtable, lock at +8, fields at +0x50/+0x58
struct LocalQueue {
    void** vt;
    volatile long lock;
    char pad[0x44];
    long long f50;
    int f58;
};

typedef void (*QFn)(LocalQueue*, void*);
typedef bool (*QPop)(LocalQueue*, void*);

inline void qpush(LocalQueue& q, void* item) {
    while (_InterlockedCompareExchange(&q.lock, 1, 0));
    _mm_mfence();
    ((QFn)(*(const BSTCommonStaticMessageQueue_vtbl**)&q)->PushInternal)(&q, item);  // class: GUESS (confidence: medium) (read, not recorded)
    _mm_mfence();
    _InterlockedCompareExchange(&q.lock, 0, 1);
}

inline bool qpop(LocalQueue& q, void* item) {
    while (_InterlockedCompareExchange(&q.lock, 1, 0));
    _mm_mfence();
    bool r = ((QPop)(*(const BSTCommonStaticMessageQueue_vtbl**)&q)->PopInternal)(&q, item);  // class: GUESS (confidence: medium) (read, not recorded)
    _mm_mfence();
    _InterlockedCompareExchange(&q.lock, 0, 1);
    return r;
}

typedef bool (*MainGet)(char*, void*);
typedef void (*MainPush)(char*, void*);
typedef void (*Deleter)(void*, int);
typedef void (*VfOpen)(void*, const char*, void*, unsigned long long, unsigned char);
typedef void (*VfSend)(void*, void*, void*);

struct Request {
    char pad0[8];
    volatile int refcnt;  // +8 (smart pointer count)
    unsigned type;                      // +0xc
    int wait;                           // +0x10
};

inline void releaseReq(Request* p) {
    if (p) {
        refs::Release((refs::CountedObject*)p);
    }
}

}
extern "C" char DAT_1417f6430[];
extern "C" TESFile* TESDataHandler_GetListFile(char* self, const char* name);  // 1401bd730
extern "C" unsigned int TESFile_SetChecked(char* a, char* b);  // 1401ce4e0
extern "C" BSGameDataSystemUtility* BSGameDataSystemUtility_QInstance(void);  // 1415999d0
extern "C" void TESFile_AddToDataHandler(TESFile* self);  // 1401cc730
extern "C" void BSPathManager_Pause(Struct_1411f2e50* p);  // 1411f3a00
extern "C" bool ReturnTrue_66a40();  // 140a66a40
extern "C" void EmptyFunction_66a90();  // 140a66a90
extern "C" void sub_1404d45c0_decl_unused();
extern "C" Struct_140650a90* BSPathManager_GetSingleton(void);  // 1404d45c0
extern "C" long long SkyrimVM_StartSaveLoad(SkyrimVM* self);  // 1409e19e0
extern "C" void sub_14098cad0(char* a);
extern "C" void IOManager_Pause(char* self);  // 140fc7090
extern "C" void* DAT_1432113e8;
extern "C" char DAT_143223e6c;
extern "C" SkyrimVM* DAT_1421a36e0;
extern "C" UIBlurManager* DAT_143230018;
extern "C" IOManager* DAT_14331f570;
extern "C" BGSDynamicPersistenceManager* DAT_14219e5b8;
extern "C" char DAT_143230521;
extern "C" long long DAT_14219e5e8;
extern "C" unsigned char DAT_14207e510;
extern "C" int DAT_1431dfb80;
extern "C" TESWaterSystem* DAT_1421a05e8;
extern "C" long long DAT_1431a5720;
extern "C" char DAT_1432755f0[];
extern "C" float DAT_141b5be28;
extern "C" int DAT_1431ecca8;
extern "C" char DAT_1431ecc98[];
extern "C" long long DAT_1421a05a8;
extern "C" long long DAT_143230010;
extern "C" void BSTMessageQueue_AtExit(void);  // 14178dcb0
extern "C" unsigned long long BSAudioManager_GetSingleton_ca610();  // 140cca610
extern "C" unsigned char BSTimer_SetGlobalTimeMultiplier(char* self, float scale, bool force);  // 140ce3970
extern "C" char* sub_1411f2d90(char* a);
extern "C" bool sub_1411f3c40(char* a);
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void TES_CancelMasterFileLoads(long long);  // 1401a4670
extern "C" unsigned long long TES_ShowLoadingMenu(char freeze, BGSLocation* arg, unsigned char arg3, char flag4);  // 1401a6540
extern "C" void TESWaterSystem_ResetWaterDisplacementSimulation(char* a);  // 14052af40
extern "C" void ScriptLocals_ClearOptimizations(void);  // 140342a00
extern "C" void Script_ClearOptimizations(void);  // 140346440
extern "C" void ModelLoader_CancelAllFiles(long long self);  // 140197440
extern "C" void VATS_QuitVATSPlayback(char* self, bool forceUpdate, bool compact, bool a4);  // 140806b40
extern "C" void VATS_SetMode(long long a, int b);  // 140805d50
extern "C" void UI_CloseAllMenus(long long a);  // 14116b3b0
extern "C" void BSPathManager_Update(char* a, int b);  // 1411f3950
extern "C" void NavMeshObstacleManager_Update(long long a);  // 1404c9e50
extern "C" void BSPathManager_CancelCurrentPathsAndPause(void* a);  // 1411f3c60
extern "C" void MovementAvoidBoxManager_RemoveAllPendingOperations(long long a, int b);  // 141210df0
struct BSStr {
    char* data;
    uint16_t len;
    uint16_t cap;
    uint32_t pad;
};
struct BSTArr {
    void* data;
    uint32_t cap;
    uint32_t pad;
    uint32_t size;
    uint32_t pad2;
};
struct ArrayHeader {
    void* data;
    uint32_t cap;
    uint32_t pad;
    uint32_t size;
    uint32_t pad2;
};
struct BSSaveDataSystemUtility__Entry_140627de0 {
    char pad[0x189];
    unsigned char unk189;
    char pad2[0x16];
};
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" void BSTArray_BSString_dtor(char* self);  // 140144690
extern "C" unsigned BSTArray_AppendStringSlot(long long* arr, void* src);  // 1401447d0
extern "C" void* BSString_Append_497e0(void* param_1_, const char* src);  // 1401497e0
extern "C" void BSTArray_BSFixedString_dtor(char** self);  // 1401c6510
extern "C" char BSTArray_BSFixedString_assign(BSTArr* src, BSTArr* dst);  // 140581c10
extern "C" long long GetBethesdaPlatformState();  // 1406003c0
extern "C" bool BGSSaveLoadManager_SetMostRecentSaveGame(BGSSaveLoadManager* self, char* src, int value);  // 140624d70
extern "C" void sub_140629000(BGSSaveLoadManager* self, ArrayHeader* a2, char* a3);
extern "C" char* ConstructMissingContentLists(char* dst);  // 14062b9d0
extern "C" long long BSTArray_dtor_2bbc0(void** self);  // 14062bbc0
extern "C" unsigned sub_14062e3f0(char* arr, char** srcOpt);
extern "C" void FormatContentNamesToBSString(void* entries, BSStr* str, char a3);  // 140630bb0
extern "C" void FormatStringArrayToBSString(void* arr, BSStr* out, char clearFirst);  // 140630f40
extern "C" unsigned char MessageBoxMenu_Create_625f0(long long self, long long callback, unsigned char isBlocking, unsigned messageType, unsigned messageCode, long long buttonList, ...);  // 1409625f0
extern "C" unsigned char MessageBoxMenu_Create_62940(const char** self, char** p2, bool p3, unsigned int messageType, int p5, char* p6);  // 140962940
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_dtor(void* a);  // 140ce0f30
extern "C" char sub_14159b720(char* self);
extern "C" int DAT_141908e30;
extern "C" int DAT_141908e34;
extern "C" int DAT_141908e38;
extern "C" void* vtbl_14190b068;
extern "C" void* vtbl_14190b080;
extern "C" void* vtbl_14190b098;
extern "C" void* vtbl_14190b0b0;
extern "C" void* vtbl_14190b0c8;
extern "C" unsigned int DAT_141a41404;
extern "C" void* DAT_1420abc78;
extern "C" void* DAT_1420abc90;
extern "C" void* DAT_1420abca8;
extern "C" const char* DAT_1420ae8d0;
extern "C" unsigned char DAT_1420b5440;
extern "C" const char* DAT_1420b5560;
extern "C" char* DAT_143223e18;
extern "C" const char* DAT_14322fea0;
extern "C" const char* DAT_14322feb0;
extern "C" const char* DAT_14322fec0;
extern "C" const char* DAT_14322fef0;
extern "C" const char* DAT_14322ff10;
extern "C" const char* DAT_14322ff20;
extern "C" const char* DAT_14322ff30;
extern "C" const char* DAT_14322ff40;
extern "C" const char* DAT_14322ff50;
extern "C" const char* DAT_14322ff60;
extern "C" char* DAT_14322ffa0;
extern "C" char* DAT_14322ffb0;
extern "C" unsigned char BGSSaveLoadGame_LoadGame(char* a1, char* a2, bool a3, unsigned a4, void* a5, bool a6);  // 140618970
extern "C" bool BSTArray_BSTTuple_BSFixedString_BSFixedString_Assign(void* src, void* dst);  // 14062a670
namespace {
struct EHGuard {
    ~EHGuard() {}
};

struct SaveHeader_140627de0 {
    char* base[6];
    int v119;
    int pad114;
    int v120;
    float v121;
    float v122;
    int v123;
    int v124;
    char pad12c[0x18];
    char v125;
    char pad145[0x1b];
};

struct MissingLists {
    BSTArr a1;
    BSTArr a2;
    BSTArr a3;
};

__forceinline void FreeBSString(BSStr& s) {
    char* p = s.data;
    if (p) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        MemoryManager_Instance_cbuffer.Deallocate(p, false);
    }
}

__forceinline void ReleaseCallback(void* p) {
    if (p) {
        if (_InterlockedExchangeAdd((volatile long*)((char*)p + 8), -1) == 1) {
            ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
}

__forceinline void AssignCallback(void*& dst, void* src) {
    void* old = dst;
    if (src != old) {
        if (src)
            _InterlockedIncrement((volatile long*)((char*)src + 8));
        dst = src;
        ReleaseCallback(old);
    }
}
}
namespace {
// Struct_140629600_cacheNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140629600_cacheNode {
    unsigned long long key;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    Struct_140629600_cacheNode* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140629600_cacheNode) == 0x18, "Struct_140629600_cacheNode layout");
}
extern "C" char* BSSaveDataSystemUtility_Entry_GetLocationNameAddress(char* a);  // 14159af30
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" TESForm* TESForm_GetFormByEditorID(const char* name);  // 1401e5a30
extern "C" char* BSFixedString_MoveAssign(char* a, char* b);  // 140eb1250
extern "C" long long BSFixedString_length(char* const* self);  // 140eb1380
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
extern "C" void HashMap_InsertOrUpdate_2b560(void* a, void* b, void* c, void* d);  // 14062b560
namespace {
// Struct_140629e70_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140629e70_entry {
    unsigned long long characterId;           // 00  src: GUESS (low)
    unsigned long long unk08;           // 08
    unsigned char _pad_10[0xC];
    unsigned int capacity;                 // 1C  src: GUESS (medium)
    unsigned int freeCount;                 // 20  src: GUESS (medium)
    unsigned int lastFreeIndex;                 // 24  src: GUESS (medium)
    void* sentinel;                        // 28  src: GUESS (medium)
    unsigned char _pad_30[0x8];
    void* buffer;                        // 38  src: GUESS (low)
    unsigned long long unk40;           // 40
};
static_assert(sizeof(Struct_140629e70_entry) == 0x48, "Struct_140629e70_entry layout");
}
namespace {
struct IAllocatorFunctor {
    void* vt;
    char* arr;
    void* pad;
};
}
extern "C" unsigned sub_14062a8b0(char* a, char*);
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
extern "C" char DAT_1420b55a8[];
extern "C" unsigned int DAT_1420b5530;
struct EventSource;
extern "C" void BSThread_Close(void* self);  // 140ce4190
extern "C" void* sub_140967680(void* listener);
extern "C" void BSTEventSource_RemoveEventSink_b5f10(EventSource* self, void* sink);  // 1401b5f10
extern "C" void BSTEventSource_UnregisterSink_309a0(void* self, void* item);  // 1406309a0
extern "C" void BSThread_dtor_e3fe0(char* self) noexcept;  // 140ce3fe0
extern "C" void sub_14062bb20(void** array);
extern "C" void BSTScatterTable_BSFixedString_BSFixedString_dtor(char* self);  // 14062c000
extern "C" void BSTScatterTableBase_unsigned_int_BSFixedString_KillTable(char* a1, void (*callback)(void*, void*), bool freeEntries);  // 14062ae20
extern "C" void sub_14062be10(char* self);
extern "C" void EmptyFunction_2f270(void* a1, void* a2);  // 14062f270
extern "C" char vtbl_14190ad28[];
extern "C" char vtbl_14190ad40[];
extern "C" char vtbl_14190ad58[];
extern "C" char vtbl_14190ac58[];
extern "C" char vtbl_1417f3e70[];
extern "C" char vtbl_14190ac40[];
extern "C" char vtbl_14190ac28[];
namespace {
struct Sink0 {
    void* vptr;
    __forceinline ~Sink0() { vptr = vtbl_14190ac28; }
};
struct Sink1 {
    void* vptr;
    __forceinline ~Sink1() { vptr = vtbl_14190ac40; }
};
struct Sub18 {
    char pad[0x60];
    __forceinline ~Sub18() { sub_14062be10(pad); }
};
struct Sink2 {
    void* vptr;
    __forceinline ~Sink2() { vptr = vtbl_1417f3e70; }
};
struct Sub78 {
    char pad[0x30];
    __forceinline ~Sub78() { BSTScatterTableBase_unsigned_int_BSFixedString_KillTable(pad, EmptyFunction_2f270, true); }
};
struct SubA8 {
    char pad[0x40];
    __forceinline ~SubA8() { BSTScatterTable_BSFixedString_BSFixedString_dtor(pad); }
};
struct SubE8 {
    void* pad[3];
    __forceinline ~SubE8() { sub_14062bb20(pad); }
};
struct Arr100Alloc {
    void* buf;
    void* unk8;
    __forceinline ~Arr100Alloc() { BSTArrayHeapAllocator_dtor(this); }
};
struct Arr100Size {
    unsigned int size;
    unsigned int cap;
    __forceinline ~Arr100Size() { BSTArrayBase_dtor_e0ca0(this); }
};
struct Arr100 : Arr100Alloc, Arr100Size {
    __forceinline ~Arr100() {
        if (buf) {
            BSTArrayHeapAllocator_Deallocate(&buf);
            size = 0;
        }
    }
};
struct Ptr240 {
    void* p;
    __forceinline ~Ptr240() {
        if (p)
            p = nullptr;
    }
};
struct Str2C0 {
    char* s[3];
    __forceinline ~Str2C0() { BSTArray_BSFixedString_dtor(s); }
};
struct Str2D8 {
    char* s[4];
    __forceinline ~Str2D8() { BSTArray_BSFixedString_dtor(s); }
};
struct Thread2F8 {
    char pad[0x50];
    __forceinline ~Thread2F8() { BSThread_dtor_e3fe0(pad); }
};
struct Event350 {
    HANDLE h;
    __forceinline ~Event350() { CloseHandle(h); }
};
struct MsgQ {
    void* vptr;
    char pad[0x58];
    __forceinline ~MsgQ() { vptr = vtbl_14190ac58; }
};

struct BGSSaveLoadManager_14062dd90 {
    Sink0 s0;                           // 0x000
    Sink1 s1;                           // 0x008
    Sink2 s2;                           // 0x010
    Sub18 m18;                          // 0x018
    Sub78 m78;                          // 0x078
    SubA8 mA8;                          // 0x0A8
    SubE8 mE8;                          // 0x0E8
    Arr100 m100;                        // 0x100
    char pad118[0x128];                 // 0x118
    Ptr240 m240;                        // 0x240
    char pad248[0x70];                  // 0x248
    char* m2B8;                         // 0x2B8
    Str2C0 m2C0;                        // 0x2C0
    Str2D8 m2D8;                        // 0x2D8
    Thread2F8 m2F8;                     // 0x2F8
    char m348;                          // 0x348
    char pad349[7];                     // 0x349
    Event350 m350;                      // 0x350
    MsgQ m358;                          // 0x358
    MsgQ m3B8;                          // 0x3B8

    __forceinline ~BGSSaveLoadManager_14062dd90() {
        s0.vptr = vtbl_14190ad28;
        s1.vptr = vtbl_14190ad40;
        s2.vptr = vtbl_14190ad58;
        m348 = 0;
        SetEvent(m350.h);
        BSThread_Close(&m2F8);
        sub_140967680(&s1);
        char* sys = (char*)BSWin32SystemUtility_func();
        BSTEventSource_RemoveEventSink_b5f10((EventSource*)&((BSWin32SystemUtility*)sys)->sinks.data, &s2);
        char* sd = (char*)BSWin32SaveDataSystemUtility::GetSingleton();
        BSTEventSource_UnregisterSink_309a0((char*)&((BSWin32SaveDataSystemUtility*)sd)->sinks.data, this);
        BGSSaveLoadManager_ClearSaveEntries((BGSSaveLoadManager*)this, (clib::BSTArray<void>*)&m100);
        char* p = m2B8;
        if (p) {
            BGSSaveLoadManager_DestroyMembers(p);
            operator_delete_sized(p, 0x78);
        }
    }
};
}

// sub_140623160  name: BGSSaveLoadManager::Autosave  // src: LE_MAP (?Autosave@BGSSaveLoadManager@@QAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 13.6, gap 6.3)
// sub_140623160: if byte_1420B54E8 clear, call sub_140411ec0 on the global's +0x100 object, set flag 0x100 at +0x1dc, then tail-call sub_1406227f0(a1,3,0,0).
// body: MUDCRAB (unmapped/support/Obj623160.cpp)
void BGSSaveLoadManager::Autosave() {
    SKD_FN(140623160);
    if (!bDisableAutoSave_SaveGame) {
        // Sky is reached through the global TES singleton; flag set on its object at +0x1dc
        ((Sky*)*(void**)&g_tes->sky)->Update(Main_fFrameAnimTime);
        *(unsigned int*)((char*)*(void**)&g_tes->sky + 0x1dc) |= 0x100u;
        this->Save_Impl(3u, 0, nullptr);
        return;
    }
}

// sub_1406233c0  name: BGSSaveLoadManager::IsAutosaveTimerUp  // src: LE_MAP (?IsAutosaveTimerUp@BGSSaveLoadManager@@QBE_NXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1406233c0: returns true if (GetTickCount() - *(u64*)(a1+0x128)) as float exceeds DAT_1420b5458*60000 (wrap-adjusted when negative).
bool BGSSaveLoadManager::IsAutosaveTimerUp() {
    SKD_FN(1406233c0);
    // tickCount holds the last recorded tick; the delta is compared against a timeout
    u64 tickDelta = (unsigned long long)GetTickCount() - this->tickCount;  // ms since the last save
    float elapsedMs = (float)(long long)tickDelta;  // src: GUESS (medium)
    if ((long long)tickDelta < 0)
        elapsedMs = elapsedMs + kFloat_1p844674e19;  // wrap correction for the unsigned tick counter
    return elapsedMs > fAutosaveEveryXMins_SaveGame * 60000.0f;
}

// sub_140623590  name: BGSSaveLoadManager::SaveGame  // src: GUESS (confidence: medium) (builds a save-file path via the Win32 save utility singleton, appends an extension, then runs the wr)
// sub_140623590: sets TLS tag 0x5B, builds a ".ess" path string into a 260-byte buffer, calls sub_14062a9c0, then sub_1406297f0.
long long BGSSaveLoadManager::SaveGame(int* saveParams /* src: GUESS (low) */, void* context /* src: GUESS (low) */) {
    SKD_FN(140623590);
    TagScope tag((unsigned*)((*((char**)__readgsqword(0x58) + g_tls_index)) + 0x768), 0x5B);
    if (this->isSaveListBuilt)
        this->ClearSaveEntries((clib::BSTArray<void>*)context);
    sub_140632c80((char*)&this->saveListCharacterID, (char*)saveParams);
    void* pathArgs[3];  // src: GUESS (low)
    pathArgs[0] = saveParams;
    pathArgs[1] = this;
    pathArgs[2] = context;
    char pathBuf[312];  // src: GUESS (medium)
    crt_memset(pathBuf, 0, 0x104);
    unsigned char extFlag = (unsigned char)saveParams[1] & 1;  // src: GUESS (low)
    BSWin32SaveDataSystemUtility* utility = BSWin32SaveDataSystemUtility::GetSingleton();  // src: GUESS (medium)
    ((void (*)(void*, char*, unsigned char))(*(BSWin32SaveDataSystemUtility_vtbl**)(utility))->CreateSaveDirectory)(utility, pathBuf, extFlag);
    strcat_s(pathBuf, 0x104, str_Char2A);
    strcat_s(pathBuf, 0x104, Pointer_Ess);
    sub_14062a9c0(pathBuf, pathArgs);
    int loadFlags[2];  // src: GUESS (low)
    loadFlags[0] = saveParams[0];
    loadFlags[1] = ((unsigned)saveParams[1] >> 2) & 1;
    long long saveResult = BGSSaveLoadManager_RefreshSaveFileStates(this, context, loadFlags);  // src: GUESS (low)
    this->isSaveListBuilt = 1;
    return saveResult;  // src: GUESS (low)
}

// sub_1406236e0  name: BGSSaveLoadManager::WriteSaveFile  // src: GUESS (confidence: medium) (builds a .ess path via SaveDataSystemUtility, serializes state to it, flushes sinks before and after)
// Serializes object a1 (state at +0x18/+0x100/+0x118) to a ".ess" path derived from a2; TLS tag 0x5b held across the call.
__int64 BGSSaveLoadManager::WriteSaveFile(int* params /* src: GUESS (low) */) {
    SKD_FN(1406236e0);
    void* pathArgs[4];  // src: GUESS (medium) (this, state, saveGameList passed to sink flush)
    char savePath[272];  // src: GUESS (medium) (.ess path buffer, zeroed then extended)
    int flushFlags;  // src: GUESS (low) (passed by pointer to the flush routine)
    // splitlocal_fix: retail stack record rsp+0x188..0x190 {v14 +0x0, v15 +0x4} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v14[0x8 + 0x10];
    using slf_v14_t0 = int;
    slf_v14_t0& saveHeader0 = *reinterpret_cast<slf_v14_t0*>(slf_v14 + 0x8 + 0x0);  // src: GUESS (low) (copied from params[0])
    static_assert(sizeof(slf_v14_t0) <= 0x4, "splitlocal_fix: v14 overruns its retail slot");
    using slf_v14_t1 = int;
    slf_v14_t1& saveHeaderFlag = *reinterpret_cast<slf_v14_t1*>(slf_v14 + 0x8 + 0x4);  // src: GUESS (low) (bit 2 of params[1])
    static_assert(sizeof(slf_v14_t1) <= 0x4, "splitlocal_fix: v15 overruns its retail slot");

    *(unsigned short*)&flushFlags = 0;
    BSTEventSource_BGSSaveLoadManagerEvent_Notify((char*)&this->sinks, &flushFlags);
    ModuleTlsBlock* tls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[(*(int*)&g_tls_index)];  // src: GUESS (low)
    unsigned* tagSlot = &tls->memContext;  // src: GUESS (medium) (TLS tag slot)
    {
        TagScope_1406236e0 tg(tagSlot);
        if (this->isSaveListBuilt)
            this->ClearSaveEntries((clib::BSTArray<void>*)&this->saveGameList);
        sub_140632c80((char*)&this->saveListCharacterID, (char*)params);
        pathArgs[0] = params;
        pathArgs[1] = this;
        pathArgs[2] = &this->saveGameList;
        memset(savePath, 0, 0x104);
        unsigned char ignoreIni = ((Struct_1406236e0_params*)params)->flags & 1;  // src: GUESS (low) (flag bit 0 of params[4])
        BSWin32SaveDataSystemUtility* saveUtil = BSWin32SaveDataSystemUtility::GetSingleton();  // src: GUESS (medium) (SaveDataSystemUtility singleton)
        ((void (*)(void*, char*, unsigned char))(*(BSWin32SaveDataSystemUtility_vtbl**)(saveUtil))->CreateSaveDirectory)(saveUtil, savePath, ignoreIni);
        strcat_s(savePath, 0x104, str_Char2A);
        strcat_s(savePath, 0x104, Pointer_Ess);
        sub_14062a9c0(savePath, pathArgs);
        saveHeader0 = params[0];
        saveHeaderFlag = (((unsigned)params[1]) >> 2) & 1;
        this->RefreshSaveFileStates((Opaque_140623590_context*)&this->saveGameList, &saveHeader0);
        this->isSaveListBuilt = 1;
    }
    *(unsigned short*)&flushFlags = 0x100;
    return BSTEventSource_BGSSaveLoadManagerEvent_Notify((char*)&this->sinks, &flushFlags);
}

// sub_140623930  name: BGSSaveLoadManager::ClearSaveEntries  // src: GUESS (confidence: medium) (frees each held entry via sized free 0x78, clears the array, resets saveCount and unk118)
// sub_140623930: release loop over holder array at entries, then reset self->isSaveListBuilt/saveCount.
long long BGSSaveLoadManager::ClearSaveEntries(clib::BSTArray<void>* entries /* src: GUESS (medium) */) {
    SKD_FN(140623930);
    unsigned count = entries->size;  // src: GUESS (high) from entries->size
    s64 result = 0;
    if (count) {
        void** cur = (void**)entries->data;  // src: GUESS (medium)
        void** end = cur + count;  // src: GUESS (medium)
        if (cur != end) {
            do {
                Opaque_140623930_holder* holder = (Opaque_140623930_holder*)*cur;  // src: GUESS (medium)
                if (holder) {
                    BGSSaveLoadManager_DestroyMembers((char*)holder);
                    operator_delete_sized(holder, 0x78);
                }
                ++cur;
            } while (cur != end);
        }
    }
    if (entries->data) {
        BSTArrayHeapAllocator_Deallocate((void**)entries);
        result = 0;
        entries->size = 0;
    } else {
        result = 0;
    }
    this->isSaveListBuilt = 0;
    this->saveCount = 0;
    return result;
}

// sub_140623a00  name: BGSSaveLoadManager::RemoveSaveGameEntry  // src: GUESS (confidence: medium) (removes entry from saveGameList, scatter hash table and loadedEntries, skipping if a duplicate id/fl)
// sub_140623a00: removes an entry from the manager's pointer array, scatter table, and record array if not still referenced
void BGSSaveLoadManager::RemoveSaveGameEntry(void** entry /* src: GUESS (medium) */) {
    SKD_FN(140623a00);
    BGSSaveLoadManager* const mgr = this;  // src: GUESS (medium) manager view of this
    if (!this->isSaveListBuilt)
        return;

    TempObj1A0 keyObj;  // src: GUESS (medium) temp record for the removed entry
    ((BSSaveDataSystemUtility__Entry*)keyObj.data)->ParseFileName((const char*)*entry);
    unsigned int id = BSSaveDataSystemUtility_Entry_GetCharacterID(keyObj.data);  // src: GUESS (medium) record id
    unsigned int flag = keyObj.data[0x189] != 0;  // src: GUESS (low) record flag byte
    unsigned long long key = (unsigned long long)id | ((unsigned long long)flag << 32);  // src: GUESS (medium) combined id+flag key

    unsigned int idx1 = 0xFFFFFFFF;  // src: GUESS (medium) index into saveGameList
    unsigned int* pCount1 = &this->saveGameList.size;  // src: GUESS (medium) saveGameList count
    unsigned int count1 = *pCount1;
    unsigned int i = 0;  // src: GUESS (high) loop counter
    if (count1) {
        do {
            if (idx1 != 0xFFFFFFFF)
                break;
            idx1 = i;
            if (((void***)mgr->saveGameList.data)[i] != entry)
                idx1 = 0xFFFFFFFF;
            ++i;
        } while (i < count1);

        if (idx1 != 0xFFFFFFFF) {
            if (count1 == 1) {
                if (mgr->saveGameList.data != nullptr)
                    *pCount1 = 0;
            } else {
                BSTArrayBase_MoveItems(pCount1, (char*)mgr->saveGameList.data, idx1, idx1 + 1, count1 - idx1 - 1, 8);
                --*pCount1;
            }
        }
    }

    mgr->saveCount = *pCount1;

    BGSSaveLoadManager* glob = pSaveLoadManager;  // src: GUESS (medium) global save manager
    unsigned int globCount = glob->saveGameList.size;  // src: GUESS (medium) global list size
    if (globCount) {
        void*** cur = (void***)glob->saveGameList.data;  // src: GUESS (medium) list cursor
        void*** end = cur + globCount;  // src: GUESS (medium) list end
        while (cur != end) {
            void** elem = *cur;
            bool match;  // src: GUESS (medium) whether a duplicate record exists
            {
                TempObj1A0 elemObj;  // src: GUESS (medium) temp record for the list element
                ((BSSaveDataSystemUtility__Entry*)elemObj.data)->ParseFileName((const char*)*elem);
                unsigned int elemId = BSSaveDataSystemUtility_Entry_GetCharacterID(elemObj.data);  // src: GUESS (medium) element record id
                match = ((unsigned int)key == elemId) && (((unsigned char)(key >> 32) & 1) == (unsigned char)elemObj.data[0x189]);
            }
            if (match)
                return;
            ++cur;
        }
    }

    unsigned int hash = 0;  // src: GUESS (medium) hash of key
    BSCRC32_CRC_8Bytes(&hash, key);
    char* table = (char*)this->characterIDNameMap.unk20;  // src: GUESS (medium) scatter table
    if (table) {
        unsigned int mask = this->characterIDNameMap.unk04 - 1;  // src: GUESS (medium) bucket mask
        Struct_140623a00_node* node = &((Struct_140623a00_node*)table)[(hash & mask)];  // src: GUESS (medium) current bucket node
        if (node->next) {
            Struct_140623a00_node* prev = 0;  // src: GUESS (medium) previous node in chain
            while (!SaveCharacterID_Equal((char*)node, (char*)&key)) {
                prev = node;
                node = node->next;
                if ((char*)node == (char*)this->characterIDNameMap.unk10)
                    goto after_table;
            }
            Struct_140623a00_node* next = node->next;  // src: GUESS (medium) successor node
            Struct_140623a00_node* sentinel = (Struct_140623a00_node*)this->characterIDNameMap.unk10;  // src: GUESS (medium) chain end sentinel
            if (next == sentinel) {
                if (prev)
                    prev->next = sentinel;
                node->next = 0;
                BSFixedString_Release((clib::BSFixedString*)&node->name);
            } else {
                node->next = 0;
                BSFixedString_Release((clib::BSFixedString*)&node->name);
                if (next) {
                    memcpy(node, next, 0x18);
                } else {
                    node->key = 0;
                    node->name = 0;
                    node->next = 0;
                    *_errno() = 0x16;
                    _invalid_parameter_noinfo();
                }
                next->next = 0;
            }
            ++*(unsigned int*)&this->characterIDNameMap.unk08;
        }
    }

after_table:
    unsigned int idx2 = 0xFFFFFFFF;  // src: GUESS (medium) index into loadedEntries
    unsigned int count2 = mgr->loadedEntries.size;  // src: GUESS (medium) loadedEntries size
    unsigned int j = 0;  // src: GUESS (high) loop counter
    if (count2) {
        do {
            if (idx2 != 0xFFFFFFFF)
                break;
            if (SaveCharacterID_Equal((char*)((Struct_140623a00_data_el*)mgr->loadedEntries.data)[j].characterId, (char*)&key))
                idx2 = j;
            ++j;
        } while (j < count2);

        if (idx2 != 0xFFFFFFFF) {
            if (mgr->loadedEntries.size == 1) {
                Struct_140623a00_base* base = (Struct_140623a00_base*)mgr->loadedEntries.data;  // src: GUESS (medium) loadedEntries base
                if (base) {
                    BSFixedString_Release((clib::BSFixedString*)&base->characterName);
                    BSTHashMap_dtor_2bf20((char*)&base->saveNameMap);
                    mgr->loadedEntries.size = 0;
                }
            } else {
                char* elem = (char*)((Struct_140623a00_data_el*)mgr->loadedEntries.data)[idx2].characterId;  // src: GUESS (medium) entry being removed
                BSFixedString_Release((clib::BSFixedString*)(elem + 0x40));
                BSTHashMap_dtor_2bf20(elem + 0x18);
                BSTArrayBase_MoveItems(&this->loadedEntries.size, (char*)mgr->loadedEntries.data, idx2, idx2 + 1, mgr->loadedEntries.size - idx2 - 1, 0x48);
                --mgr->loadedEntries.size;
            }
        }
    }
}

// sub_140624490  name: BGSSaveLoadManager::UpdateActiveCharacterSaveInfo  // src: GUESS (confidence: medium) (compares a {characterID, modded} pair against slots at +0xD0/+0xD8, then writes a packed record to t)
// sub_140624490: conditional compare/swap of int fields at +0xD0/+0xD8, then stores a packed (dword,byte) record into the object returned by sub_14159a8d0 at +0x64.
void BGSSaveLoadManager::UpdateActiveCharacterSaveInfo() {
    SKD_FN(140624490);
    int characterID = this->currentCharacterID;  // src: GUESS (medium) (value from currentCharacterID)
    if (characterID) {
        char isModded = TESDataHandler_CheckModsLoaded((TESDataHandler*)*(char**)g_pTESDataHandler, true);  // src: GUESS (medium) (bool result of call, stored as flag)
        Pair pair;  // src: GUESS (medium) ({characterID, modded} record compared against slots)
        pair.a = characterID;
        pair.b = (isModded != 0);
        // slots at +0xD0 (current) and +0xD8 (display) are {id, modded} pairs
        if (SaveCharacterID_NotEqual((char*)&pair, (char*)&this->currentCharacterID)) {
            if (SaveCharacterID_NotEqual((char*)&this->currentCharacterID, (char*)&pair))
                SaveCharacterID_Assign((char*)&this->currentCharacterID, (char*)&pair);
            if (SaveCharacterID_NotEqual((char*)&pair, (char*)&this->displayCharacterID))
                SaveCharacterID_Assign((char*)&this->displayCharacterID, (char*)&pair);
            Packed packed;  // src: GUESS (medium) (dword + byte record written to utility+0x64)
            packed.s.lo = this->displayCharacterID;
            packed.s.b = *(unsigned char*)&this->displayCharacterModded & 1;
            BSWin32SaveDataSystemUtility* utility = BSWin32SaveDataSystemUtility::GetSingleton();  // src: GUESS (medium) (BSWin32SaveDataSystemUtility singleton)
            *(unsigned long long*)&utility->currentCharacterID = packed.q;
        }
    }
}

// sub_1406245d0  name: BGSSaveLoadManager::UpdateCurrentCharacter  // src: GUESS (confidence: medium) (copies name into self+0xd8 if changed, packs displayCharacterID and modded flag into utility->curren)
BSWin32SaveDataSystemUtility* BGSSaveLoadManager::UpdateCurrentCharacter(char* name /* src: GUESS (low) */) {
    SKD_FN(1406245d0);
    // 0xD8 is not a named member of the header; the name is compared and copied there as a string
    if (SaveCharacterID_NotEqual(name, (char*)&this->displayCharacterID))
        SaveCharacterID_Assign((char*)&this->displayCharacterID, name);
    u64 packed;  // src: GUESS (medium) low dword = character ID, byte 4 = modded flag
    *(unsigned int*)&packed = this->displayCharacterID;
    *((unsigned char*)&packed + 4) = *(unsigned char*)&this->displayCharacterModded & 1;
    BSWin32SaveDataSystemUtility* utility = BSWin32SaveDataSystemUtility::GetSingleton();  // src: GUESS (medium)
    // 8-byte store covers currentCharacterID and the byte after it; keep it as one write
    *(unsigned long long*)&utility->currentCharacterID = packed;
    return utility;  // src: GUESS (low)
}

// sub_140624c00  name: BGSSaveLoadManager::GetPlayerLocationName  // src: FO4_PDB (order: between 140623470 and 140624c40; same size, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 52, here 52)
// sub_140624c00: strcpy_s(a2, 0x104, sub_14020d100(sub_1402e64f0(DAT_143230778)))
int BGSSaveLoadManager::GetPlayerLocationName(char* dst /* src: GUESS (high) */) {
    SKD_FN(140624c00);
    // 0x104 is MAX_PATH: the destination is the caller's path buffer
    Struct_14020d100* entry = (Struct_14020d100*)g_pPlayer->GetMapNameForLocation();  // src: GUESS (low)
    char* nameStr = SkipIDTagPrefix((char**)entry);  // src: GUESS (medium)
    return strcpy_s(dst, 0x104, nameStr);
}

// sub_140624c40  name: BGSSaveLoadManager::GetPlayTimeString  // src: LE_MAP (?GetPlayTimeString@BGSSaveLoadManager@@QAEXPAD_N@Z, matched by unique string "%02i.%02i.%02i")
// sub_140624c40: accumulate GetTickCount delta into global, split ms into h/m/s, sprintf_s into buffer
int BGSSaveLoadManager::GetPlayTimeString(char* buffer /* src: GUESS (high) */, char includeHundreds /* src: GUESS (medium) */) {
    SKD_FN(140624c40);
    PlayerCharacter* state = g_pPlayer;  // src: GUESS (low) global timer state block, offsets 0x980/0x988
    u64 tick = GetTickCount();  // src: GUESS (medium)
    // accumulate elapsed time since the last sample
    *(unsigned long long*)&state->totalPlayingTime += tick - state->lastPlayingTimeUpdate;
    u64 now = GetTickCount();  // src: GUESS (medium)
    unsigned long long accumulated = state->totalPlayingTime;  // src: GUESS (medium) total ms
    state->lastPlayingTimeUpdate = now;
    const char* fmt = "%03i.%02i.%02i";  // src: GUESS (medium)
    if (!includeHundreds)
        fmt = "%02i.%02i.%02i";
    // split total milliseconds into hours, minutes, seconds
    unsigned long long hours = accumulated / 3600000ULL;  // src: GUESS (high) whole hours
    u64 rem = accumulated - hours * 3600000ULL;  // src: GUESS (low) remainder ms
    unsigned long long minutes = rem / 60000ULL;  // src: GUESS (medium) whole minutes
    rem -= minutes * 60000ULL;
    unsigned long long seconds = rem / 1000ULL;  // src: GUESS (medium) whole seconds
    return crt_sprintf_s_18990(buffer, 0x104u, fmt, hours, minutes, seconds);
}

// sub_140624d30  name: BGSSaveLoadManager::sub_140624d30  // src: GUESS (confidence: low) (returns uint32 at +8 of FindOrAllocateEntry(&currentCharacterID) result)
unsigned int BGSSaveLoadManager::sub_140624d30() {
    SKD_FN(140624d30);
    // Entry lookup keyed on the currentCharacterID sub-object (+0xD0)
    return *(unsigned int*)((char*)this->FindOrAllocateEntry((char*)&this->currentCharacterID) + 8);
}

// sub_140624d70  name: BGSSaveLoadManager::SetMostRecentSaveGame  // src: LE_MAP (matched by reading the code, confidence: high: stores lastFileFullName and mostRecentSaveGameDeviceID after a save or load; LE map const char*, int)
// sub_140624d70: set TLS tag 0x5B around sub_14019ebc0(self+0x138, src, 0); store a3 at +0x250; return call result.
bool BGSSaveLoadManager::SetMostRecentSaveGame(char* src /* src: GUESS (medium) */, int value /* src: GUESS (medium) */) {
    SKD_FN(140624d70);
    // TLS tag restored on scope exit
    TagScope_140624d70 tag(0x5B);  // src: GUESS (low)
    // lastFileFullName is the char[260] at 0x138; decays to the same address
    bool ret = BSString_Assign_9ebc0(this->lastFileFullName, src, 0);  // src: GUESS (low)
    this->mostRecentSaveGameDeviceID = value;
    return ret;  // src: GUESS (low)
}

// sub_140624ff0  name: BGSSaveLoadManager::CopySaveGames  // src: LE_MAP (?CopySaveGames@BGSSaveLoadManager@@QAEX_N@Z, matched by unique string "-SAVE-PLAYER-")
// locals: src: GUESS (confidence: low) (named from their use)
// sub_140624ff0: BGSSaveLoadManager::CopySaveGamesFromHost
void BGSSaveLoadManager::CopySaveGames() {
    SKD_FN(140624ff0);
    unsigned char saved_flag = bCopySaveGameToHostOrMemStick_SaveGame;
    bCopySaveGameToHostOrMemStick_SaveGame = 0;

    FixedStr<264> pathBuf;
    char* p = nullptr;
    pathBuf.data = nullptr;
    pathBuf.len = 0;
    pathBuf.cap = 0;

    uint16_t cap = 0;
    const char* src = g_Main_RunCameraPath_data;
    size_t slen = strlen(src);
    uint32_t req = (uint32_t)slen + 1;
    if (req != 0) {
        p = pathBuf.buf;
        pathBuf.data = pathBuf.buf;
        cap = 0x104;
        pathBuf.cap = 0x104;
        if (req > 0x104)
            req = 0x104;
    }
    uint32_t copyLen = req - 1;
    if (req > (uint32_t)slen)
        copyLen = slen;

    if (p) {
        if (cap < 1) {
            pathBuf.len = 0;
        } else {
            if (p > src && p <= src + copyLen) {
                crt_memmove_s_0c1d0(p, cap, src, copyLen);
                p = pathBuf.data;
            } else if (p != src) {
                crt_memcpy_s_0c240(p, cap, src, copyLen);
                p = pathBuf.data;
            }
            p[copyLen] = 0;
            pathBuf.len = (copyLen > 0xFFFF) ? 0xFFFF : (uint16_t)copyLen;
        }
    }

    BSString_Append_bacf0(pathBuf.buf, str_Saves);
    BSString_Append_bacf0(pathBuf.buf, str_Slash);

    DirIter dir(pathBuf.data ? pathBuf.data : str_Empty_19);
    bool done = false;
    unsigned res = BSSystemDir_NextEntry((char*)dir.raw, &done);

    if (!done) {
        while (res == 0) {
            if ((dir.raw[8] & 0xA0) != 0) {
                const char* fname = (const char*)(dir.raw + 0x34);
                size_t flen = strlen(fname);
                if (_strnicmp((const char*)(dir.raw + 0x30 + flen), Pointer_Ess, 4) == 0) {
                    FixedStr<264> fullPath;
                    fullPath.data = nullptr;
                    fullPath.len = 0;
                    fullPath.cap = 0;

                    BSString_Format_c9390(fullPath.buf, str_SS_copy2, pathBuf.data ? pathBuf.data : str_Empty_19, fname);

                    FileStream stream(fullPath.data ? fullPath.data : str_Empty_19);
                    if ((stream.data[0] & 0x5FFFFFFF) != 0) {
                        BSprintf(str_BGSSaveLoadManagerCopySaveGamesFromHost_copy2, fullPath.data ? fullPath.data : str_Empty_19);
                    } else {
                        s64 fileSize = 0;
                        int err1 = BSSystemFile_DoGetSize((char*)stream.data, &fileSize);
                        stream.data[0] = (stream.data[0] & 0xA0000000) | err1;

                        ScopedObj saveObj(BSWin32SaveDataSystemUtility::GetSingleton(), str_SaveData);
                        Struct_140624ff0_v15* saveRecord = saveObj.ptr;

                        u64 uibytesRead /* name src: FO4_PDB */ = 0;
                        int err2 = BSSystemFile_DoRead((char*)stream.data, saveRecord->fileBuffer, fileSize, &uibytesRead);
                        stream.data[0] = (stream.data[0] & 0xA0000000) | err2;

                        if ((stream.data[0] & 0x5FFFFFFF) != 0) {
                            BSprintf(str_BGSSaveLoadManagerCopySaveGamesFromHost, fullPath.data ? fullPath.data : str_Empty_19);
                        } else {
                            FixedStr<264> msgBuf;
                            msgBuf.len = 0;
                            msgBuf.cap = 0x104;
                            msgBuf.data = msgBuf.buf;

                            if (msgBuf.buf > str_CopyingTheSaveGameFileToTheTarget && msgBuf.buf <= str_CopyingTheSaveGameFileToTheTarget + 0x2D) {
                                crt_memmove_s_0c1d0(msgBuf.buf, 0x104, str_CopyingTheSaveGameFileToTheTarget, 0x2D);
                            } else {
                                crt_memcpy_s_0c240(msgBuf.buf, 0x104, str_CopyingTheSaveGameFileToTheTarget, 0x2D);
                            }
                            msgBuf.data[0x2D] = 0;
                            msgBuf.len = 0x2D;

                            BSString_Append_bacf0(msgBuf.buf, fullPath.data ? fullPath.data : str_Empty_19);
                            BSWin32SystemUtility_func();
                            BSMsgDialogSystemUtility* msgDialogUtil = (BSMsgDialogSystemUtility*)sub_14159daf0();  // src: GUESS (confidence: high)
                            (*(void (**)(void*, const char*, unsigned))(*(void***)msgDialogUtil + 2))(
                                msgDialogUtil, msgBuf.data ? msgBuf.data : str_Empty_19, 0x3E8);

                            SaveHeader hdr(fullPath.data ? fullPath.data : str_Empty_19);
                            BGSSaveLoadHeader_LoadHeaderData((BSSaveDataSystemUtilityFile*)saveObj.ptr, (BGSSaveLoadFileEntry*)&hdr);
                            hdr.v54 = 2;

                            Struct_140624ff0_rbx1* rbx1 = (Struct_140624ff0_rbx1*)&saveRecord->title;
                            uint16_t cap1 = rbx1->capacity;
                            char* dst1;
                            if (cap1 < 0xE) {
                                rbx1->buffer = rbx1;
                                cap1 = 0x100;
                                rbx1->capacity = 0x100;
                                dst1 = (char*)rbx1;
                            } else {
                                dst1 = (char*)rbx1->buffer;
                            }
                            if (dst1) {
                                if (cap1 < 1) {
                                    rbx1->length = 0;
                                } else {
                                    if (dst1 > str_SAVEPLAYER && dst1 <= str_SAVEPLAYER + 0xD) {
                                        crt_memmove_s_0c1d0(dst1, cap1, str_SAVEPLAYER, 0xD);
                                    } else if (dst1 != str_SAVEPLAYER) {
                                        crt_memcpy_s_0c240(dst1, cap1, str_SAVEPLAYER, 0xD);
                                    }
                                    ((char*)rbx1->buffer)[0xD] = 0;
                                    rbx1->length = 0xD;
                                }
                            }

                            if (BSFixedString_IsEmpty((char*)&hdr.v51))
                                ((BGSSaveLoadFileEntry*)&hdr.v48)->PopulateFileEntryData();
                            bool assignedLoc = false;
                            if (hdr.v51) {
                                if (BSFixedString_IsEmpty((char*)&hdr.v51))
                                    ((BGSSaveLoadFileEntry*)&hdr.v48)->PopulateFileEntryData();
                                if (strlen(hdr.v51) != 0) {
                                    if (BSFixedString_IsEmpty((char*)&hdr.v51))
                                        ((BGSSaveLoadFileEntry*)&hdr.v48)->PopulateFileEntryData();
                                    BSMaxSizeString_Set(&saveRecord->locationName, hdr.v51, 0);
                                    assignedLoc = true;
                                }
                            }
                            if (!assignedLoc) {
                                Struct_140624ff0_rbx2* rbx2 = (Struct_140624ff0_rbx2*)&saveRecord->locationName;
                                uint16_t cap2 = rbx2->capacity;
                                char* dst2;
                                if (cap2 < 9) {
                                    rbx2->buffer = rbx2;
                                    cap2 = 0x80;
                                    rbx2->capacity = 0x80;
                                    dst2 = (char*)rbx2;
                                } else {
                                    dst2 = (char*)rbx2->buffer;
                                }
                                if (dst2) {
                                    if (cap2 < 1) {
                                        rbx2->length = 0;
                                    } else {
                                        if (dst2 > str_Location && dst2 <= str_Location + 8) {
                                            crt_memmove_s_0c1d0(dst2, cap2, str_Location, 8);
                                        } else if (dst2 != str_Location) {
                                            crt_memcpy_s_0c240(dst2, cap2, str_Location, 8);
                                        }
                                        ((char*)rbx2->buffer)[8] = 0;
                                        rbx2->length = 8;
                                    }
                                }
                            }

                            FixedStr<264> infoBuf;
                            infoBuf.data = nullptr;
                            infoBuf.len = 0;
                            infoBuf.cap = 0;

                            ((BGSSaveLoadFileEntry*)&hdr.v48)->PopulateFileEntryData();
                            const char* playTimeText = sPlayTime;
                            if (hdr.v52) {
                                ((BGSSaveLoadFileEntry*)&hdr.v48)->PopulateFileEntryData();
                                playTimeText = hdr.v52;
                            }
                            ((BGSSaveLoadFileEntry*)&hdr.v48)->PopulateFileEntryData();
                            const char* locationText = str_Dash;
                            if (hdr.v50) {
                                ((BGSSaveLoadFileEntry*)&hdr.v48)->PopulateFileEntryData();
                                locationText = hdr.v50;
                            }
                            ((BGSSaveLoadFileEntry*)&hdr.v48)->PopulateFileEntryData();
                            const char* playerNameText = sDefaultPlayerName;
                            if (hdr.v49) {
                                ((BGSSaveLoadFileEntry*)&hdr.v48)->PopulateFileEntryData();
                                playerNameText = hdr.v49;
                            }
                            const char* playTimeDefault = sPlayTime;
                            ((BGSSaveLoadFileEntry*)&hdr.v48)->PopulateFileEntryData();

                            BSString_Format_c9390(infoBuf.buf, str_SSDSSS, playerNameText, sLevelAbbrev, hdr.v53, locationText, playTimeDefault, playTimeText);
                            BSStringT_char_1024_FixedLengthMemoryManagementPolicy_Set(&saveRecord->description, infoBuf.data ? infoBuf.data : str_Empty_19, 0);

                            saveRecord->saveDataIconEncodedImageSize = this->saveDataIconEncodedImageSize;
                            saveRecord->saveDataIconEncodedImageWidth = this->saveDataIconEncodedImageWidth;
                            saveRecord->saveDataIconEncodedImageHeight = this->saveDataIconEncodedImageHeight;
                            saveRecord->saveDataIconEncodedImageBuffer = this->saveDataIconEncodedImageBuffer;
                            saveRecord->saveDataBackgroundImageSize = this->saveDataBackgroundImageSize;
                            saveRecord->saveDataBackgroundImageWidth = this->saveDataBackgroundImageWidth;
                            saveRecord->saveDataBackgroundImageHeight = this->saveDataBackgroundImageHeight;
                            saveRecord->saveDataBackgroundImageBuffer = this->saveDataBackgroundImageBuffer;

                            char requestBuffer[24];
                            BSSaveDataRequest_Ctor(requestBuffer, (char*)1, (char*)1, nullptr);
                            BSWin32SystemUtility_func();
                            BSWin32SaveDataSystemUtility* mgr = BSWin32SaveDataSystemUtility::GetSingleton();
                            mgr->Unk_10(&saveObj.ptr, requestBuffer, nullptr, nullptr);

                            BSWin32SystemUtility_func();
                            while (*((unsigned char*)BSWin32SaveDataSystemUtility::GetSingleton() + 0x60) == 1) {
                                Sleep(10);
                                BSWin32SystemUtility_func();
                            }

                            infoBuf.data = nullptr;
                        }
                    }
                }
            }
            res = BSSystemDir_NextEntry((char*)dir.raw, &done);
            if (done)
                break;
        }
    }

    bCopySaveGameToHostOrMemStick_SaveGame = saved_flag;
}

// sub_140625850  name: BGSSaveLoadManager::QueueSaveLoadTask  // src: FO4_PDB (?QueueSaveLoadTask@BGSSaveLoadManager@@QEAAXW4QUEUED_TASK@1@@Z, matched within its source file (tools: small pool), confidence: medium: score 19.2, gap 9.0)
// Dispatches a cached lookup keyed by a2 (0xD0002000 path refreshes globals from a1->0x258), then calls a vtable or helper and releases the ref.
__int64 BGSSaveLoadManager::QueueSaveLoadTask(unsigned int cacheKey /* src: GUESS (medium) (lookup key; 0xD0002000 is the refresh path) */) {
    SKD_FN(140625850);
    BGSSaveLoadManager* const self_ = this;  // src: GUESS (high) (the object this points to)
    alignas(8) char state[0x78];  // src: GUESS (medium) (scratch object; ctor sub_140614490 initialises to +0x74)
    // stateFlag [rsp+0x94] = state + 0x64 (retail 0x14062589f: mov byte [rbp-0x44],2); read by sub_1406149f0 / sub_140614570
    char& stateFlag = state[0x64];  // src: GUESS (medium) (state byte of the object above)
    // splitlocal_fix: retail stack record rsp+0xf0..0x100 {ref +0x0, allocated +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v14[0x0 + 0x10];
    using slf_v14_t0 = void*;
    slf_v14_t0& ref = *reinterpret_cast<slf_v14_t0*>(slf_v14 + 0x0 + 0x0);  // src: GUESS (medium) (ref-counted object pointer)
    static_assert(sizeof(slf_v14_t0) <= 0x8, "splitlocal_fix: ref overruns its retail slot");
    using slf_v14_t1 = void*;
    slf_v14_t1& allocated = *reinterpret_cast<slf_v14_t1*>(slf_v14 + 0x0 + 0x8);  // src: GUESS (medium) (raw result of sub_140cde250)
    static_assert(sizeof(slf_v14_t1) <= 0x8, "splitlocal_fix: allocated overruns its retail slot");
    __int64 result;

    if (cacheKey == 0xD0002000 && self_->saveLoadFile) {
        BGSSaveLoadFileEntry_ctor(state, str_Empty_19, 0);
        BGSSaveLoadHeader_LoadHeaderData((BSSaveDataSystemUtilityFile*)self_->saveLoadFile, (BGSSaveLoadFileEntry*)state);
        stateFlag = 2;
        ((BGSSaveLoadFileEntry*)state)->PopulateFileEntryData();
        float valX = ((Struct_140625850_state*)state)->currentExperience;  // src: GUESS (low) (float read from state)
        float valY = ((Struct_140625850_state*)state)->requiredExperience;  // src: GUESS (low) (float read from state)
        ((BGSSaveLoadFileEntry*)state)->PopulateFileEntryData();
        g_noCreationsDownloadedCallback_Run_int = ((Struct_140625850_state*)state)->characterLevel;
        g_noCreationsDownloadedCallback_Run_float = valX;
        g_noCreationsDownloadedCallback_Run_float_2 = valY;
        BGSSaveLoadManager_DestroyMembers(state);
    }
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    allocated = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, false);
    ref = allocated;
    if (allocated)
        ref = BGSSaveLoadRequest_ctor((bgs__saveload__Request*)allocated, cacheKey, 1);
    if (ref) {
        _InterlockedIncrement((volatile long*)((Struct_140625850_ref*)ref)->refCount);
    }
    if (((Struct_140625850_ref*)ref)->requestType >= 0)
        result = BGSSaveLoadManager_Thread_RequestTask((char*)&this->saveLoadThread, &ref);
    else
        result = ((long long (*)(void*, void*))(*(const BSTMessageQueue_vtbl**)((void*)&this->mainThreadRequestQueue))->Push)((void*)&this->mainThreadRequestQueue, &ref);
    if (ref) {
        result = (unsigned)_InterlockedExchangeAdd((volatile long*)((Struct_140625850_ref*)ref)->refCount, -1);
        if ((int)result == 1)
            return (long long)((PolymorphicObject*)ref)->DeletingDtor(1);
    }
    return result;
}

// sub_140625a10  name: BGSSaveLoadManager::PostLoadEntryRequest  // src: GUESS (confidence: medium) (posts refcounted LoadEntryRequest to sink lists)
// Conditionally rebuilds a[+0x2b8] request cache, then posts a LoadEntryRequest (refcounted) to a1+0x2f8 or a1+0x3b8.
void BGSSaveLoadManager::PostLoadEntryRequest(BGSSaveLoadFileEntry* entry /* src: GUESS (medium) */) {
    SKD_FN(140625a10);
    RefHold held;  // src: GUESS (medium) -- holds the request reference for the call
    if (!((char*)this)[0x2b2]) {
        char* oldCache = (char*)this->pendingLoadEntry;  // src: GUESS (medium)
        if (oldCache) {
            BGSSaveLoadManager_DestroyMembers(oldCache);
            operator_delete_sized(oldCache, 0x78);
        }
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        char* newCache = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x78, 0, false);  // src: GUESS (medium)
        if (newCache)
            newCache = (char*)BGSSaveLoadFileEntry_ctor(newCache, entry->fileName.data, (unsigned int)entry->deviceID);
        this->pendingLoadEntry = newCache;
    }
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_140625a10_request* request = (Struct_140625a10_request*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // src: GUESS (medium)
    if (request) {
        BGSSaveLoadRequest_ctor((bgs__saveload__Request*)request, 0x50001000, 1);
        request->vtbl = bgs_saveload_LoadEntryRequest_vftable;
        request->fileEntry = (char*)entry;
    } else {
        request = 0;
    }
    held.p = (char*)request;
    if (request) {
        _InterlockedIncrement((volatile long*)&request->refCount);
        request = (Struct_140625a10_request*)held.p;
    }
    if (request->priority >= 0)
        ((void (*)(void* slot, void* ref))BGSSaveLoadManager_Thread_RequestTask)(&this->saveLoadThread, &held.p);
    else
        (*(void (**)(void*, void*))((char*)this->mainThreadRequestQueue + 8))(&this->mainThreadRequestQueue, &held.p);
}

// sub_140625b90  name: BGSSaveLoadManager::ProcessPendingRequests  // src: GUESS (confidence: medium) (drains the request queue at self+0x3b8, dispatches by request type, re-queues waiting requests)
// sub_140625b90: drains the pending-request queue at +0x3b8 and dispatches each request by type
// (save/load/autosave/quit-style messages); requests that must wait are re-queued on a local queue
// and pushed back at the end.
long long BGSSaveLoadManager::ProcessPendingRequests() {
    SKD_FN(140625b90);
    s64 result;
    unsigned oldTlsTag = core1_tlsAllocTag;  // src: GUESS (medium)
    core1_tlsAllocTag = 0x5b;
    if (TES_bLoadingMenuOpen) {
        g_BGSSaveLoadManager_ProcessPendingRequests_int = 10;
        core1_tlsAllocTag = oldTlsTag;
        return oldTlsTag;  // src: GUESS (low)
    }
    if (g_BGSSaveLoadManager_ProcessPendingRequests_int > 0) {
        --g_BGSSaveLoadManager_ProcessPendingRequests_int;
        core1_tlsAllocTag = oldTlsTag;
        return oldTlsTag;  // src: GUESS (low)
    }

    bool sysReady = UI_GetMenuOpen_69530(UI_pInstance, &g_pInterfaceStrings->mistMenu) == 0;  // src: GUESS (low)
    unsigned pendingMask = 0;  // src: GUESS (medium)
    LocalQueue retryQueue;  // src: GUESS (high)
    retryQueue.lock = 0;
    retryQueue.vt = vtbl_14190acc8;
    retryQueue.f50 = 0;
    retryQueue.f58 = 0;
    Request* request = 0;  // src: GUESS (high)
    char* mainQueue = (char*)&this->mainThreadRequestQueue;  // src: GUESS (high)
    char buf0[0x110];
    char buf1[0x110];
    char buf2[0x110];
    char obj0[24];
    char obj1[24];
    char obj2[24];

    while (((MainGet)(*(const BSTMessageQueue_vtbl**)mainQueue)->Pop)(mainQueue, &request)) {  // class: RECORDED (receiver seen in the original game)
        unsigned reqFlags = request->type;  // src: GUESS (medium)
        unsigned typeBits = reqFlags & 0xFFFFFF;  // src: GUESS (low)
        int waitCount = request->wait;  // src: GUESS (medium)
        if (waitCount) {
            --waitCount;
            request->wait = waitCount;
            if (waitCount) {
                qpush(retryQueue, &request);
                continue;
            }
        }
        if ((typeBits & pendingMask) != 0)
            continue;
        unsigned newMask = pendingMask | typeBits;  // src: GUESS (low)
        if ((reqFlags & 0x10000000) == 0)
            newMask = pendingMask;
        pendingMask = newMask;
        if (reqFlags & 0x20000000) {
            if (!sysReady) {
                qpush(retryQueue, &request);
                continue;
            }
            if (!sub_140665fc0()) {
                sub_140665f80();
                qpush(retryQueue, &request);
                continue;
            }
        }
        unsigned reqType = request->type;  // src: GUESS (high)
        if (reqType > 0xD0002000u) {
            if (reqType != 0xF0000040u) {
                if (reqType == 0xF0000080u) {
                    this->Save_Impl(5, 0, 0);
                } else if (reqType == 0xF0000200u) {
                    unsigned char pendingCount = g_BGSSaveLoadManager_ProcessPendingRequests_flag;  // src: GUESS (low)
                    if (!pendingCount) {
                        SendHUDMessage_ShowHUDMessage(sQuickSaving, 0, true);
                        pendingCount = g_BGSSaveLoadManager_ProcessPendingRequests_flag;
                    }
                    if (pendingCount == 2) {
                        this->Save_Impl(4, 0, 0);
                        g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->kinectMenu, 0, 0);
                        g_BGSSaveLoadManager_ProcessPendingRequests_flag = 0;
                    } else {
                        g_BGSSaveLoadManager_ProcessPendingRequests_flag = pendingCount + 1;
                        qpush(retryQueue, &request);
                    }
                } else if (reqType == 0xF0000800u) {
                    if (g_BGSSaveLoadManager_ProcessPendingRequests_flag_2 == 2) {
                        this->Save_Impl(5, 0, 0);
                        g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->kinectMenu, 0, 0);
                        g_BGSSaveLoadManager_ProcessPendingRequests_flag_2 = 0;
                    } else {
                        ++g_BGSSaveLoadManager_ProcessPendingRequests_flag_2;
                        qpush(retryQueue, &request);
                    }
                }
                continue;
            }
            if (!bDisableAutoSave_SaveGame) {
                ((Sky*)*(char**)&g_tes->sky)->Update(Main_fFrameAnimTime);
                ((Struct_140625b90_sky*)g_tes->sky)->flags |= 0x100;
                this->Save_Impl(3, 0, 0);
            }
        } else {
            switch (reqType) {
            case 0xD0002000u:
                if (this->sysUtilLoadDataComplete == 1) {
                    this->sysUtilLoadDataComplete = 0;
                    const char* fileName = str_Empty_19;  // src: GUESS (medium)
                    Struct_140625b90_oldRef* saveCtx = (Struct_140625b90_oldRef*)*(char**)&this->saveLoadFile;  // src: GUESS (low)
                    if (saveCtx->fileName)
                        fileName = (const char*)saveCtx->fileName;
                    unsigned short slot = 2;  // src: GUESS (low)
                    ((int (*)(char* self, void* a2))BSTEventSource_BGSSaveLoadManagerEvent_Notify)((char*)&this->sinks, &slot);
                    BSWin32SaveDataSystemUtility* utility = BSWin32SaveDataSystemUtility::GetSingleton();  // src: GUESS (high)
                    utility->PrepareFileSavePath(fileName, (char*)buf2, 0, 0);
                    ((void* (*)(void* a, unsigned long long b, unsigned long long c, unsigned long long d))BSSaveDataRequest_Ctor)(obj2, 0, 0, 0);
                    BSSaveDataRequest_SetIgnoreMissingContent(obj2, 1);
                    BSSaveDataRequest_SetField8(obj2, 0);
                    utility = BSWin32SaveDataSystemUtility::GetSingleton();
                    ((void (*)(void*, void*, void*))(*(const BSSaveDataSystemUtility_vtbl**)utility)->vf17)(utility, buf2, obj2);  // class: GUESS (confidence: medium) (read, not recorded)
                    Struct_140625b90_oldRef* oldRef = (Struct_140625b90_oldRef*)*(void**)&this->saveLoadFile;  // src: GUESS (medium)
                    if (oldRef)
                        ((PolymorphicObject*)oldRef)->DeletingDtor(1);
                    *(void**)&this->saveLoadFile = 0;
                    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
                        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
                    MemoryManager_CleanCompactingStore((char*)&MemoryManager_Instance_cbuffer, 0);
                }
                break;
            case 0x50000020u:
                this->WriteSaveFile((int*)&((Struct_140625b90_request*)request)->fileEntry);
                break;
            case 0x50001000u:
                BGSSaveLoadFileEntry_LoadGame(((Struct_140625b90_request*)request)->fileEntry);
                break;
            case 0xD0000010u: {
                Struct_140625b90_reqData* reqData = ((Struct_140625b90_request*)request)->fileEntry;  // src: GUESS (medium)
                if (!BGSSaveLoadManager_LoadGame(this, &reqData, ((Struct_140625b90_request*)request)->unk20, ((Struct_140625b90_request*)request)->unk24, ((Struct_140625b90_request*)request)->unk25, 0xD0000010u))
                    RevertUIFromBadSave();
                sub_14065c460(appMain);
                if (reqData)
                    ((PolymorphicObject*)reqData)->DeletingDtor(1);
                break;
            }
            case 0xD0000100u:
                if (this->lastFileNameLength) {
                    unsigned short slot = 2;  // src: GUESS (low)
                    ((int (*)(char* self, void* a2))BSTEventSource_BGSSaveLoadManagerEvent_Notify)((char*)&this->sinks, &slot);
                    BSWin32SaveDataSystemUtility* utility = BSWin32SaveDataSystemUtility::GetSingleton();  // src: GUESS (high)
                    const char* fileName = str_Empty_19;  // src: GUESS (medium)
                    if (this->lastFileName.data)
                        fileName = this->lastFileName.data;
                    utility->PrepareFileSavePath(fileName, (char*)buf1, 0, 0);
                    ((void* (*)(void* a, unsigned long long b, unsigned long long c, unsigned long long d))BSSaveDataRequest_Ctor)(obj1, 0, 1, 0);
                    BSSaveDataRequest_SetIgnoreMissingContent(obj1, bDisplayMissingContentDialogue_SaveGame == 0);
                    BSSaveDataRequest_SetField8(obj1, 0);
                    utility = BSWin32SaveDataSystemUtility::GetSingleton();
                    ((void (*)(void*, void*, void*))(*(const BSSaveDataSystemUtility_vtbl**)utility)->vf17)(utility, buf1, obj1);  // class: GUESS (confidence: medium) (read, not recorded)
                }
                break;
            case 0xD0000400u: {
                unsigned char pendingEvents = g_BGSSaveLoadManager_ProcessPendingRequests_flag_3;  // src: GUESS (low)
                if (!pendingEvents) {
                    SendHUDMessage_ShowHUDMessage(sQuickLoading, 0, true);
                    pendingEvents = g_BGSSaveLoadManager_ProcessPendingRequests_flag_3;
                }
                if (pendingEvents == 2) {
                    const char* saveName = ((Struct_140625b90_currentCharacterID*)(this->FindOrAllocateEntry((char*)&this->currentCharacterID)))->saveName;  // src: GUESS (medium)
                    if (!saveName || !*saveName) {
                        SendHUDMessage_ShowHUDMessage(sSaveGameCorruptMenuMessage, 0, true);
                    } else {
                        unsigned short slot = 2;  // src: GUESS (low)
                        ((int (*)(char* self, void* a2))BSTEventSource_BGSSaveLoadManagerEvent_Notify)((char*)&this->sinks, &slot);
                        BSWin32SaveDataSystemUtility* utility = BSWin32SaveDataSystemUtility::GetSingleton();  // src: GUESS (high)
                        utility->PrepareFileSavePath(saveName, (char*)buf0, 0, 0);
                        ((void* (*)(void* a, unsigned long long b, unsigned long long c, unsigned long long d))BSSaveDataRequest_Ctor)(obj0, 0, 0, 0);
                        BSSaveDataRequest_SetIgnoreMissingContent(obj0, 1);
                        BSSaveDataRequest_SetField8(obj0, 0);
                        utility = BSWin32SaveDataSystemUtility::GetSingleton();
                        ((void (*)(void*, void*, void*))(*(const BSSaveDataSystemUtility_vtbl**)utility)->vf17)(utility, buf0, obj0);  // class: GUESS (confidence: medium) (read, not recorded)
                        g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->kinectMenu, 0, 0);
                    }
                    g_BGSSaveLoadManager_ProcessPendingRequests_flag_3 = 0;
                } else {
                    g_BGSSaveLoadManager_ProcessPendingRequests_flag_3 = pendingEvents + 1;
                    qpush(retryQueue, &request);
                }
                break;
            }
            default:
                break;
            }
        }
    }

    while (qpop(retryQueue, &request))
        ((MainPush)(*(const BSTMessageQueue_vtbl**)mainQueue)->Push)(mainQueue, &request);  // class: GUESS (confidence: medium) (read, not recorded)

    releaseReq(request);
    result = oldTlsTag;
    core1_tlsAllocTag = oldTlsTag;
    return result;
}

// sub_1406273f0  name: BGSSaveLoadManager::LoadSaveFiles  // src: GUESS (confidence: medium) (loops the name list, constructs TESFile per save, then clears the list)
// Iterates self->pendingPluginNames (count at pendingPluginNames.size): resolves each name, else builds "<dir>data/" path and opens it; then releases the list.
void* BGSSaveLoadManager::LoadSaveFiles() {
    SKD_FN(1406273f0);
    TESFile* lastResult = 0;  // src: GUESS (medium) (returned value of last open/ref call)
    unsigned int index;  // src: GUESS (high) (loop index over pendingPluginNames)
    // splitlocal_fix: retail stack record rsp+0x40..0x154 {pathRec +0x0, pathLen +0x110} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v13[0x0 + 0x120];
    using slf_v13_t0 = char[264];
    slf_v13_t0& pathRec = *reinterpret_cast<slf_v13_t0*>(slf_v13 + 0x0 + 0x0);  // src: GUESS (medium) (path buffer record)
    static_assert(sizeof(slf_v13_t0) <= 0x110, "splitlocal_fix: pathRec overruns its retail slot");
    using slf_v13_t1 = volatile int;
    slf_v13_t1& pathLen = *reinterpret_cast<slf_v13_t1*>(slf_v13 + 0x0 + 0x110);  // src: GUESS (low) (volatile flag/length)
    static_assert(sizeof(slf_v13_t1) <= 0x4, "splitlocal_fix: pathLen overruns its retail slot");
    // retail v14 [rsp+0x148] = record + 0x108: the path record is {char buf[0x108]; char* str; int len}; sub_1401c9390
    // writes the pointer there (as a separate local it stayed 0 and sub_1401c9b20 got "")
    using slf_v13_t2 = const char* volatile;
    slf_v13_t2& pathStr = *reinterpret_cast<slf_v13_t2*>(slf_v13 + 0x0 + 0x108);  // src: GUESS (medium) (path string pointer in record)
    try {
        for (index = 0; index < this->pendingPluginNames.size; ++index) {
            const char* saveName = ((const char**)this->pendingPluginNames.data)[index];  // src: GUESS (medium) (name from list entry)
            TESFile* existing = TESDataHandler_GetListFile((*(char**)&g_pTESDataHandler), saveName);  // src: GUESS (medium) (lookup by name)
            if (!existing) {
                pathStr = 0;
                pathLen = 0;
                BSGameDataSystemUtility* dataBuf = BSGameDataSystemUtility_QInstance();  // src: GUESS (low) (buffer owner)
                BSString_Format_c9390(pathRec, str_SData, (char*)&dataBuf->modsStagingDirectory);
                if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
                lastResult = (TESFile*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x4C8, 0, 0);  // src: GUESS (low)
                TESFile* loaded;  // src: GUESS (medium) (opened file object)
                if (lastResult) {
                    const char* dirPath = str_Empty_19;  // src: GUESS (medium) (default "data/" directory)
                    if (pathStr)
                        dirPath = pathStr;
                    lastResult = lastResult->Construct(dirPath, saveName, 0x4000, 0, 0);  // src: GUESS (low)
                    loaded = lastResult;
                } else {
                    loaded = 0;
                }
                if (loaded->file) {
                    TESFile_AddToDataHandler(loaded);
                    lastResult = (TESFile*)TESFile_SetChecked((char*)loaded, (char*)1);  // src: GUESS (low)
                }
            } else {
                lastResult = (TESFile*)TESFile_SetChecked((char*)existing, (char*)1);  // src: GUESS (low)
            }
        }
        char* listCursor = (char*)this->pendingPluginNames.data;  // src: GUESS (medium) (walks the list entries)
        if (listCursor) {
            unsigned int count = this->pendingPluginNames.size;  // src: GUESS (high) (number of entries)
            if (count) {
                s64 remaining = count;  // src: GUESS (medium) (entries left to release)
                do {
                    BSFixedString_Release((clib::BSFixedString*)listCursor);
                    listCursor += 8;
                    --remaining;
                } while (remaining);
            }
            BSTArrayHeapAllocator_Deallocate((void**)&this->pendingPluginNames);
            this->pendingPluginNames.size = 0;
        }
    } catch (...) {
        throw;
    }
    return lastResult;  // src: GUESS (low)
}

// sub_140627590  name: BGSSaveLoadManager::StartSaveGame  // src: LE_MAP (?StartSaveGame@BGSSaveLoadManager@@IAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140627590: init-ish sequence on self->sinks (+0x18), conditional flag set, then tail-call to sub_140204dd0.
void BGSSaveLoadManager::StartSaveGame() {
    SKD_FN(140627590);
    short value = 1;  // src: GUESS (low)
    ((void (*)(void* self, short* p))BSTEventSource_BGSSaveLoadManagerEvent_Notify)(&this->sinks, &value);
    // Arm the guard once; skip if it is already set.
    if (!((bool (*)(void*))ReturnTrue_66a40)(g_MainInitializeAfterDataLoad_ptr)) {
        ((void (*)(void*, bool))EmptyFunction_66a90)(g_MainInitializeAfterDataLoad_ptr, true);
        g_BGSSaveLoadManager_flag = 1;
    }
    SkyrimVM_StartSaveLoad(GameVM_pInstance);
    sub_14098cad0((char*)g_pUIBlurManager);
    Struct_1411f2e50* r = (Struct_1411f2e50*)BSPathManager_GetSingleton();  // src: GUESS (low)
    BSPathManager_Pause(r);
    IOManager_Pause((char*)pIOManager);
    BGSDynamicPersistenceManager_pInstance->DemoteQueuedActors();
}

// sub_140627680  name: BGSSaveLoadManager::StartLoadGame  // src: FO4_PDB (order: between 1406269b0 and 1406278b0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 700, here 554)
// Brings the running game to rest before a save is loaded or a new game starts. `request` is the kind of request that is
// about to run; those that load a save show the loading menu.
static __forceinline char* PathingTasks() {
    InitStaticOnce(&CombatPathManager_QueueRequest_guard, [] {
        sub_1411f2d90(CombatPathManager_QueueRequest_static_data);
        crt_atexit(BSTMessageQueue_AtExit);
    });
    return CombatPathManager_QueueRequest_static_data;
}

static __forceinline bool IsLoadRequest(unsigned int request) {
    switch (request) {
    case 0xD0000010:
    case 0xD0000100:
    case 0xD0002000:
    case 0xD0004000:
    case 0x50001000:
        return true;
    default:
        return false;
    }
}

void BGSSaveLoadManager::ResetAfterLoad(unsigned int request) {
    SKD_FN(140627680);
    const int kAudioFadeMilliseconds = 1000;

    // Both functions are empty in this build: the first returns true.
    if (!((bool (*)(void*))ReturnTrue_66a40)(g_MainInitializeAfterDataLoad_ptr)) {
        ((void (*)(void*, bool))EmptyFunction_66a90)(g_MainInitializeAfterDataLoad_ptr, true);
        g_BGSSaveLoadManager_flag = 1;
    }
    Main_bGameSystemsShouldUpdate = 1;
    SkyrimVM_StartSaveLoad(GameVM_pInstance);  // SkyrimVM::DumpRunningStacksToLog
    TES_CancelMasterFileLoads((long long)g_tes);  // TES::CancelMasterFileLoads
    ModelLoader_CancelAllFiles(ModelLoader_pInstance);  // QueuedModelManager::Flush
    g_ShowMessage_Execute_byte = 0xFF;
    g_ShowMessage_Execute_int = 0;
    Script_ClearOptimizations();
    ScriptLocals_ClearOptimizations();
    ((BSAudioManager*)BSAudioManager_GetSingleton_ca610())->KillAll(0, kAudioFadeMilliseconds);
    TESWaterSystem_ResetWaterDisplacementSimulation((char*)TESWaterSystem_pInstance);

    if (IsLoadRequest(request))
        TES_ShowLoadingMenu(true, nullptr, false, true);  // TES::ShowLoadingMenu
    else
        UI_CloseAllMenus((long long)UI_pInstance);

    if (((VATS*)VATS_pInstance)->mode) {
        VATS_QuitVATSPlayback((char*)VATS_pInstance, true, false, false);
        VATS_SetMode(VATS_pInstance, 0);  // sets the mode
        BSTimer_SetGlobalTimeMultiplier(g_appTimer, kFloat_1_copy10, true);  // BSTimer::SetGlobalTimeMultiplier
    }

    // Until the list of pathing tasks is empty, keep the game's side of it running.
    while (!sub_1411f3c40(PathingTasks())) {
        BSPathManager_Update(PathingTasks(), 0);
        NavMeshObstacleManager_Update(NavMeshObstacleManager_pInstance);
    }

    BSPathManager_CancelCurrentPathsAndPause(BSPathManager_GetSingleton());
    MovementAvoidBoxManager_RemoveAllPendingOperations(MovementAvoidBoxManager_pInstance, 0);  // MovementAvoidBoxManager::RemoveAllPendingOperations
    BGSDynamicPersistenceManager_pInstance->DemoteQueuedActors();  // BGSDynamicPersistenceManager::DemoteQueuedActors
}

// sub_140627de0  name: BGSSaveLoadManager::LoadGame  // src: LE_MAP (?LoadGame@BGSSaveLoadManager@@QAE_NPBDH_N1@Z, LE matcher callerprop pair, its LE name = the FO4 name (name key); FO4 side agrees: none (LE pair already landed))
// locals: src: GUESS (confidence: low) (named from their use)
// sub_140627de0: validates savegame header/version/mod-list and dispatches load or missing-content confirmation callbacks
char BGSSaveLoadManager::LoadGame(void** saveHandle /* src: GUESS (low) */, unsigned int callbackTag /* src: GUESS (low) */, bool quietLoad /* src: GUESS (low) */, unsigned char keepOrder /* src: GUESS (low) */, unsigned int loadOptions /* src: GUESS (low) */) {
    SKD_FN(140627de0);
    EHGuard eh;
    BSSaveDataSystemUtilityFile* headerFile = (BSSaveDataSystemUtilityFile*)*saveHandle;
    if (!headerFile)
        return 0;

    const char* defStr = str_Empty_19;
    SaveHeader_140627de0 hdr;
    BGSSaveLoadFileEntry_ctor(&hdr, defStr, 0);
    BGSSaveLoadHeader_LoadHeaderData(headerFile, (BGSSaveLoadFileEntry*)&hdr);
    hdr.v125 = 2;
    ((BGSSaveLoadFileEntry*)hdr.base)->PopulateFileEntryData();
    float warpScaleX = hdr.v121;
    float warpScaleY = hdr.v122;
    ((BGSSaveLoadFileEntry*)hdr.base)->PopulateFileEntryData();
    g_noCreationsDownloadedCallback_Run_int = hdr.v120;
    g_noCreationsDownloadedCallback_Run_float = warpScaleX;
    g_noCreationsDownloadedCallback_Run_float_2 = warpScaleY;

    int ver = hdr.v119;
    int maxVer = kInt32_12;
    if (ver > maxVer) {
        char dest[304];
        strcpy_s(dest, 0x104, sSaveGameGameVersionOutdated_SaveGame);
        MessageBoxMenu_Create_625f0((long long)dest, 0, 0, 0x19, 0xA, (long long)sOk, 0LL);
        RevertUIFromBadSave();
        BGSSaveLoadManager_DestroyMembers((char*)&hdr);
        return 0;
    }
    if (ver < kInt32_7) {
        char dest[304];
        if (ver < maxVer) {
            crt_sprintf_s_18990(
                dest,
                0x104,
                "The savegame cannot be loaded because it is outdated.  Its version is %i and the current version is %i.",
                ver,
                maxVer);
        } else {
            strcpy_s(dest, 0x104, sSaveGameGameVersionOutdated_SaveGame);
        }
        MessageBoxMenu_Create_625f0((long long)dest, 0, 0, 0x19, 0xA, (long long)sOk, 0LL);
        RevertUIFromBadSave();
        BGSSaveLoadManager_DestroyMembers((char*)&hdr);
        return 0;
    }

    int mult = (ver >= kInt32_10) ? 4 : 3;
    ((BGSSaveLoadFileEntry*)hdr.base)->PopulateFileEntryData();
    int w = hdr.v123;
    ((BGSSaveLoadFileEntry*)hdr.base)->PopulateFileEntryData();
    int h = hdr.v124;
    headerFile->seek_6((unsigned int)(h * w * mult), kInt32_1);

    int saveOffset = headerFile->auxTrueFilePos;
    if (saveOffset == -1)
        saveOffset = headerFile->trueFilePos;
    ((Struct_140627de0_v8*)headerFile)->saveOffset = saveOffset;
    BGSSaveLoadManager_DestroyMembers((char*)&hdr);

    if (!sub_14159b720((char*)*saveHandle))
        return 0;

    char retVal = 1;
    char* saveNamePtr = *(char**)((char*)*saveHandle + 0xbb0);
    if (!saveNamePtr)
        saveNamePtr = (char*)defStr;

    BSStr modsPrompt = {nullptr, 0, 0, 0};
    BSString_Set_0d710(&modsPrompt, sLoadVanillaSaveWithMods, 0);

    BSSaveDataSystemUtility__Entry_140627de0 entry;
    ((BSSaveDataSystemUtility__Entry*)&entry)->Entry();
    ((BSSaveDataSystemUtility__Entry*)&entry)->ParseFileName(saveNamePtr);

    if (!quietLoad && !entry.unk189 && TESDataHandler_CheckModsLoaded((TESDataHandler*)(*(void**)&g_pTESDataHandler), 0)) {
        Struct_140627de0_cb* cb = (Struct_140627de0_cb*)MemoryManager_Allocate_0b9f0(0x20);
        if (cb) {
            cb->refCount = 0;
            *(void**)cb = &vtbl_14190b068;
            char* p = (char*)*saveHandle;
            *saveHandle = nullptr;
            cb->saveFile = p;
            cb->callbackTag = callbackTag;
        } else {
            cb = nullptr;
        }
        char* cbHolder = (char*)cb;
        if (cb)
            _InterlockedIncrement((volatile long*)&cb->refCount);

        long long arr107[3];
        BSTArrayHeapAllocator_ctor((char*)&arr107[0]);
        BSTArrayBase_ctor((char*)&arr107[2]);
        BSTArray_AppendStringSlot(arr107, sYes);
        BSTArray_AppendStringSlot(arr107, sNo);
        MessageBoxMenu_Create_62940((const char**)&modsPrompt, &cbHolder, true, 0x19, 0xA, (char*)arr107);
        BSTArray_BSString_dtor((char*)arr107);

        if (cbHolder) {
            ReleaseCallback(cbHolder);
            retVal = 1;
        }
    } else {
        ArrayHeader loadedNames;
        BSTArrayHeapAllocator_ctor((char*)&loadedNames);
        BSTArrayBase_ctor((char*)&loadedNames.size);
        unsigned char ok = BGSSaveLoadGame_LoadGame(pSaveLoadGame, (char*)*saveHandle, quietLoad, loadOptions, &loadedNames, keepOrder != 0);
        BGSSaveLoadManager_SetMostRecentSaveGame(this, saveNamePtr, -1);
        if (ok) {
            BGSSaveLoadManager::EndLoadGame();
            uint32_t flag = (entry.unk189 || TESDataHandler_CheckModsLoaded((TESDataHandler*)(*(void**)&g_pTESDataHandler), 1)) ? 1 : 0;
            uint32_t pair[2];
            pair[0] = BSSaveDataSystemUtility_Entry_GetCharacterID((char*)&entry);
            pair[1] = flag;
            if (SaveCharacterID_NotEqual((char*)&this->currentCharacterID, (char*)pair))
                SaveCharacterID_Assign((char*)&this->currentCharacterID, (char*)pair);
            if (SaveCharacterID_NotEqual((char*)pair, (char*)&this->displayCharacterID))
                SaveCharacterID_Assign((char*)&this->displayCharacterID, (char*)pair);
            uint64_t val = (uint64_t)(this->displayCharacterID) | ((uint64_t)(*(uint8_t*)&this->displayCharacterModded & 1) << 32);
            Struct_140627de0_mgr* mgr = (Struct_140627de0_mgr*)BSWin32SaveDataSystemUtility::GetSingleton();
            *(uint64_t*)mgr->characterId = val;
            this->thread = 0;
            this->mustResetBeforeContentChange = 0;
        } else {
            bool journalOpen = UI_GetMenuOpen_69530(UI_pInstance, &g_pInterfaceStrings->journalMenu);
            bool mainMenuOpen = UI_GetMenuOpen_69530(UI_pInstance, &g_pInterfaceStrings->mainMenu);
            if (!quietLoad && !mainMenuOpen && !journalOpen) {
                ((char*)appMain)[0x11] = 1;
            } else if (loadedNames.size && !quietLoad) {
                void* callbackSlot = nullptr;
                MissingLists lists;
                ConstructMissingContentLists((char*)&lists);
                sub_140629000(this, &loadedNames, (char*)&lists);

                long long arr109[3];
                BSTArrayHeapAllocator_ctor((char*)&arr109[0]);
                BSTArrayBase_ctor((char*)&arr109[2]);
                BSTArray_AppendStringSlot(arr109, sYes);
                BSTArray_AppendStringSlot(arr109, sNo);

                BSStr promptText = {nullptr, 0, 0, 0};
                int contentState = GetBethesdaPlatformState();
                if (!bCheckForMissingContentOnStartup_Gameplay) {
                    BSStr missingNames = {nullptr, 0, 0, 0};
                    FormatContentNamesToBSString(&lists.a1, &missingNames, 0);
                    FormatContentNamesToBSString(&lists.a2, &missingNames, 0);
                    FormatStringArrayToBSString(&lists.a3, &missingNames, 0);
                    BSString_Append_497e0(&promptText, g_ReleaseCachedGlobalBuffer_data ? g_ReleaseCachedGlobalBuffer_data : defStr);
                    BSString_Append_497e0(&promptText, "\n\n");
                    BSString_Append_497e0(&promptText, missingNames.data ? missingNames.data : defStr);
                    BSString_Append_497e0(&promptText, "\n");
                    BSString_Append_497e0(&promptText, g_ReleaseStaticGlobalBuffer_941e0_data ? g_ReleaseStaticGlobalBuffer_941e0_data : defStr);

                    long long arr113[3];
                    BSTArrayHeapAllocator_ctor((char*)&arr113[0]);
                    BSTArrayBase_ctor((char*)&arr113[2]);
                    BSTArray_AppendStringSlot(arr113, sYes);
                    BSTArray_AppendStringSlot(arr113, sNo);

                    Struct_140627de0_cb* cb = (Struct_140627de0_cb*)MemoryManager_Allocate_0b9f0(0x20);
                    if (cb) {
                        cb->refCount = 0;
                        *(void**)cb = &vtbl_14190b068;
                        char* p = (char*)*saveHandle;
                        *saveHandle = nullptr;
                        cb->saveFile = p;
                        cb->callbackTag = callbackTag;
                        _InterlockedIncrement((volatile long*)&cb->refCount);
                    } else {
                        cb = nullptr;
                    }
                    AssignCallback(callbackSlot, cb);
                    ReleaseCallback(cb);
                    BSTArray_BSString_dtor((char*)arr113);
                    FreeBSString(missingNames);
                } else if (lists.a1.size > 0 && *((unsigned char*)BSWin32SystemUtility_func() + 0x11f) && !contentState) {
                    BSStr loadedPrompt = {nullptr, 0, 0, 0};
                    FormatContentNamesToBSString(&lists.a1, &loadedPrompt, 1);
                    BSString_Set_0d710(&promptText, g_BGSSaveLoadManager_data ? g_BGSSaveLoadManager_data : defStr, 0);
                    BSString_Append_497e0(&promptText, "\n\n");
                    BSString_Append_497e0(&promptText, loadedPrompt.data ? loadedPrompt.data : defStr);
                    BSString_Append_497e0(&promptText, "\n");
                    BSString_Append_497e0(&promptText, g_BGSSaveLoadManager_data_4 ? g_BGSSaveLoadManager_data_4 : defStr);

                    Struct_140627de0_cb* cb = (Struct_140627de0_cb*)MemoryManager_Allocate_0b9f0(0x68);
                    if (cb) {
                        cb->refCount = 0;
                        *(void**)cb = &vtbl_14190b098;
                        char* p = (char*)*saveHandle;
                        *saveHandle = nullptr;
                        cb->saveFile = p;
                        cb->callbackTag = callbackTag;
                        ConstructMissingContentLists((char*)((Struct_140627de0_cb_2*)cb)->missingContent);
                        BSTArray_BSTTuple_BSFixedString_BSFixedString_Assign(&lists.a1, ((Struct_140627de0_cb_2*)cb)->missingContent);
                        BSTArray_BSTTuple_BSFixedString_BSFixedString_Assign(&lists.a2, ((Struct_140627de0_cb_2*)cb)->unk38);
                        BSTArray_BSFixedString_assign(&lists.a3, (BSTArr*)((Struct_140627de0_cb_2*)cb)->unk50);
                        _InterlockedIncrement((volatile long*)&cb->refCount);
                    } else {
                        cb = nullptr;
                    }
                    AssignCallback(callbackSlot, cb);
                    ReleaseCallback(cb);
                    FreeBSString(loadedPrompt);
                } else if (lists.a2.size > 0) {
                    BSStr pluginPrompt = {nullptr, 0, 0, 0};
                    FormatContentNamesToBSString(&lists.a2, &pluginPrompt, 1);
                    BSString_Set_0d710(&promptText, g_ReleaseStaticGlobalBuffer_93dc0_data ? g_ReleaseStaticGlobalBuffer_93dc0_data : defStr, 0);
                    BSString_Append_497e0(&promptText, "\n\n");
                    BSString_Append_497e0(&promptText, pluginPrompt.data ? pluginPrompt.data : defStr);
                    BSString_Append_497e0(&promptText, "\n");
                    BSString_Append_497e0(&promptText, g_ReleaseGlobalMMBuffer_93ee0_data ? g_ReleaseGlobalMMBuffer_93ee0_data : defStr);

                    Struct_140627de0_cb* cb = (Struct_140627de0_cb*)MemoryManager_Allocate_0b9f0(0x68);
                    if (cb) {
                        cb->refCount = 0;
                        *(void**)cb = &vtbl_14190b080;
                        char* p = (char*)*saveHandle;
                        *saveHandle = nullptr;
                        cb->saveFile = p;
                        cb->callbackTag = callbackTag;
                        ConstructMissingContentLists((char*)((Struct_140627de0_cb_2*)cb)->missingContent);
                        BSTArray_BSTTuple_BSFixedString_BSFixedString_Assign(&lists.a1, ((Struct_140627de0_cb_2*)cb)->missingContent);
                        BSTArray_BSTTuple_BSFixedString_BSFixedString_Assign(&lists.a2, ((Struct_140627de0_cb_2*)cb)->unk38);
                        BSTArray_BSFixedString_assign(&lists.a3, (BSTArr*)((Struct_140627de0_cb_2*)cb)->unk50);
                        _InterlockedIncrement((volatile long*)&cb->refCount);
                    } else {
                        cb = nullptr;
                    }
                    AssignCallback(callbackSlot, cb);
                    ReleaseCallback(cb);
                    FreeBSString(pluginPrompt);
                } else if (lists.a3.size > 0 && *((unsigned char*)BSWin32SystemUtility_func() + 0x11f) && !contentState) {
                    BSStr formatPrompt = {nullptr, 0, 0, 0};
                    FormatStringArrayToBSString(&lists.a3, &formatPrompt, 1);
                    BSString_Set_0d710(&promptText, g_BGSSaveLoadManager_data_2 ? g_BGSSaveLoadManager_data_2 : defStr, 0);
                    BSString_Append_497e0(&promptText, "\n\n");
                    BSString_Append_497e0(&promptText, formatPrompt.data ? formatPrompt.data : defStr);
                    BSString_Append_497e0(&promptText, "\n");
                    BSString_Append_497e0(&promptText, g_BGSSaveLoadManager_data_3 ? g_BGSSaveLoadManager_data_3 : defStr);

                    Struct_140627de0_cb* cb = (Struct_140627de0_cb*)MemoryManager_Allocate_0b9f0(0x68);
                    if (cb) {
                        cb->refCount = 0;
                        *(void**)cb = &vtbl_14190b0b0;
                        char* p = (char*)*saveHandle;
                        *saveHandle = nullptr;
                        cb->saveFile = p;
                        cb->callbackTag = callbackTag;
                        ConstructMissingContentLists((char*)((Struct_140627de0_cb_2*)cb)->missingContent);
                        BSTArray_BSTTuple_BSFixedString_BSFixedString_Assign(&lists.a1, ((Struct_140627de0_cb_2*)cb)->missingContent);
                        BSTArray_BSTTuple_BSFixedString_BSFixedString_Assign(&lists.a2, ((Struct_140627de0_cb_2*)cb)->unk38);
                        BSTArray_BSFixedString_assign(&lists.a3, (BSTArr*)((Struct_140627de0_cb_2*)cb)->unk50);
                        _InterlockedIncrement((volatile long*)&cb->refCount);
                    } else {
                        cb = nullptr;
                    }
                    AssignCallback(callbackSlot, cb);
                    ReleaseCallback(cb);
                    FreeBSString(formatPrompt);
                } else if (!*((unsigned char*)BSWin32SystemUtility_func() + 0x11f) || contentState) {
                    BSStr fallbackPrompt = {nullptr, 0, 0, 0};
                    FormatContentNamesToBSString(&lists.a1, &fallbackPrompt, 0);
                    FormatContentNamesToBSString(&lists.a2, &fallbackPrompt, 0);
                    FormatStringArrayToBSString(&lists.a3, &fallbackPrompt, 0);
                    BSString_Append_497e0(&promptText, g_ReleaseCachedGlobalBuffer_data ? g_ReleaseCachedGlobalBuffer_data : defStr);
                    BSString_Append_497e0(&promptText, "\n\n");
                    BSString_Append_497e0(&promptText, fallbackPrompt.data ? fallbackPrompt.data : defStr);
                    BSString_Append_497e0(&promptText, "\n");
                    BSString_Append_497e0(&promptText, g_ReleaseStaticGlobalBuffer_941e0_data ? g_ReleaseStaticGlobalBuffer_941e0_data : defStr);

                    long long arr115[3];
                    BSTArrayHeapAllocator_ctor((char*)&arr115[0]);
                    BSTArrayBase_ctor((char*)&arr115[2]);
                    BSTArray_AppendStringSlot(arr115, sYes);
                    BSTArray_AppendStringSlot(arr115, sNo);

                    Struct_140627de0_cb* cb = (Struct_140627de0_cb*)MemoryManager_Allocate_0b9f0(0x20);
                    if (cb) {
                        cb->refCount = 0;
                        *(void**)cb = &vtbl_14190b068;
                        char* p = (char*)*saveHandle;
                        *saveHandle = nullptr;
                        cb->saveFile = p;
                        cb->callbackTag = callbackTag;
                        _InterlockedIncrement((volatile long*)&cb->refCount);
                    } else {
                        cb = nullptr;
                    }
                    AssignCallback(callbackSlot, cb);
                    ReleaseCallback(cb);
                    BSTArray_BSString_dtor((char*)arr115);
                    FreeBSString(fallbackPrompt);
                }

                uint32_t strLen = (promptText.len == 0xFFFF) ? (uint32_t)strlen(promptText.data) : (uint32_t)promptText.len;
                if (strLen) {
                    MessageBoxMenu_Create_62940((const char**)&promptText, (char**)&callbackSlot, true, 0x19, 0xA, (char*)arr109);
                } else {
                    BGSSaveLoadManager::EndLoadGame();
                    BGSSaveLoadManager_SetMostRecentSaveGame(this, saveNamePtr, -1);
                    uint32_t flag = (entry.unk189 || TESDataHandler_CheckModsLoaded((TESDataHandler*)(*(void**)&g_pTESDataHandler), 1)) ? 1 : 0;
                    uint32_t pair[2];
                    pair[0] = BSSaveDataSystemUtility_Entry_GetCharacterID((char*)&entry);
                    pair[1] = flag;
                    if (SaveCharacterID_NotEqual((char*)&this->currentCharacterID, (char*)pair))
                        SaveCharacterID_Assign((char*)&this->currentCharacterID, (char*)pair);
                    if (SaveCharacterID_NotEqual((char*)pair, (char*)&this->displayCharacterID))
                        SaveCharacterID_Assign((char*)&this->displayCharacterID, (char*)pair);
                    uint64_t val = (uint64_t)(this->displayCharacterID) | ((uint64_t)(*(uint8_t*)&this->displayCharacterModded & 1) << 32);
                    Struct_140627de0_mgr* mgr = (Struct_140627de0_mgr*)BSWin32SaveDataSystemUtility::GetSingleton();
                    *(uint64_t*)mgr->characterId = val;
                    this->thread = 0;
                    ok = 1;
                }

                FreeBSString(promptText);
                promptText.data = nullptr;
                BSTArray_BSString_dtor((char*)arr109);
                BSTArray_BSFixedString_dtor((char**)&lists.a3);
                BSTArray_dtor_2bbc0((void**)&lists.a2);
                BSTArray_dtor_2bbc0((void**)&lists.a1);
                ReleaseCallback(callbackSlot);
            } else if (!*(uint8_t*)&this->thread) {
                BSStr outdatedPrompt = {nullptr, 0, 0, 0};
                BSString_Set_0d710(&outdatedPrompt, g_BGSSaveLoadManager_data_5 ? g_BGSSaveLoadManager_data_5 : defStr, 0);
                BSString_Append_497e0(&outdatedPrompt, "\n\n");
                BSString_Append_497e0(&outdatedPrompt, g_BGSSaveLoadManager_data_6 ? g_BGSSaveLoadManager_data_6 : defStr);

                long long arr111[3];
                BSTArrayHeapAllocator_ctor((char*)&arr111[0]);
                BSTArrayBase_ctor((char*)&arr111[2]);
                sub_14062e3f0((char*)arr111, &g_BGSSaveLoadManager_data_8);
                sub_14062e3f0((char*)arr111, &g_BGSSaveLoadManager_data_7);

                Struct_140627de0_cb* cb = (Struct_140627de0_cb*)MemoryManager_Allocate_0b9f0(0x20);
                if (cb) {
                    cb->refCount = 0;
                    *(void**)cb = &vtbl_14190b0c8;
                    char* p = (char*)*saveHandle;
                    *saveHandle = nullptr;
                    cb->saveFile = p;
                    cb->callbackTag = callbackTag;
                    _InterlockedIncrement((volatile long*)&cb->refCount);
                } else {
                    cb = nullptr;
                }
                char* cbHolder = (char*)cb;
                if (cb) {
                    _InterlockedIncrement((volatile long*)&cb->refCount);
                    ReleaseCallback(cb);
                }
                MessageBoxMenu_Create_62940((const char**)&outdatedPrompt, &cbHolder, true, 0x19, 0xA, (char*)arr111);
                ReleaseCallback(cbHolder);
                BSTArray_BSString_dtor((char*)arr111);
                FreeBSString(outdatedPrompt);
            }
        }

        if (loadedNames.data) {
            if (loadedNames.size) {
                char** p = (char**)loadedNames.data;
                uint32_t count = loadedNames.size;
                do {
                    BSFixedString_Release((clib::BSFixedString*)p);
                    ++p;
                } while (--count);
            }
            BSTArrayHeapAllocator_Deallocate(&loadedNames.data);
            loadedNames.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&loadedNames.size);
        BSTArrayHeapAllocator_dtor(&loadedNames);
        retVal = ok;
    }

    ((BSSaveDataSystemUtility__Entry*)&entry)->Destruct();
    FreeBSString(modsPrompt);
    return retVal;
}

// sub_140629600  name: BGSSaveLoadManager::ResolveFileEntryName  // src: GUESS (confidence: medium) (resolves form full name or hash-cached file name into request+0x18, inserts missing entries into the)
// sub_140629600: resolve a name via form lookup, probe/update the hash map at a1+0xC8, and dispatch to sub_14062b560.
long long BGSSaveLoadManager::ResolveFileEntryName(BSSaveDataSystemUtility__Entry* key /* src: GUESS (medium) */, void** request /* src: GUESS (low) */) {
    SKD_FN(140629600);
    char* fileName;  // src: GUESS (medium)
    void* strBuf[3];  // src: GUESS (medium)
    // one 8-byte slot: a BSFixedString for sub_140eb0f90 / ((void (*)())sub_140eb1100)(qword) and the hash out of sub_140ce25f0
    unsigned long long scratchQ;  // src: GUESS (medium)
    unsigned& scratchHash = *(unsigned*)&scratchQ;  // src: GUESS (low)
    void* toDestroy;  // src: GUESS (medium)
    Struct_140625b90_reqData* entry;  // src: GUESS (medium)
    const char* name;  // src: GUESS (medium)
    TESForm* form;  // src: GUESS (medium)
    const char* fullName;  // src: GUESS (medium)
    char* fullNameStr;  // src: GUESS (low)
    Struct_140629600_cacheNode* cacheNode;  // src: GUESS (medium)
    Struct_140629600_cacheNode* cacheNode2;  // src: GUESS (medium)
    char* hashTable;  // src: GUESS (medium)
    char* hashTable2;  // src: GUESS (medium)
    char* cachedStr;  // src: GUESS (low)
    int found;  // src: GUESS (medium)
    void** pick;  // src: GUESS (low)
    unsigned idx;  // src: GUESS (medium)

    entry = (Struct_140625b90_reqData*)BSSaveDataSystemUtility_Entry_GetLocationNameAddress((char*)key);
    name = str_Empty_19;
    if (entry->name)
        name = (char*)entry->name;
    BSFixedString_ctor_b0f90(&fileName, name);
    form = TESForm_GetFormByEditorID(fileName);
    fullName = 0;
    if (form)
        fullName = form->GetFullName();
    if (fullName) {
        // form has a full name: copy it into the request's name slot
        fullNameStr = (char*)BSFixedString_ctor_b0f90((char**)&scratchQ, fullName);
        BSFixedString_MoveAssign((char*)((Struct_140629600_request*)request)->currentLocation, fullNameStr);
        toDestroy = &scratchQ;
    } else {
        // no form name: probe the hash cache for fileName
        BSCRC32_CRC_8Bytes(&scratchHash, (unsigned long long)fileName);  // src: GUESS (low)
        hashTable = (char*)this->locationNameMapEntries;
        if (hashTable && (idx = scratchHash & (unsigned)((int)this->locationNameMapCapacity - 1),
                          cacheNode = &((Struct_140629600_cacheNode*)hashTable)[idx], cacheNode->next)) {
            while (cacheNode->key != (unsigned long long)fileName) {
                cacheNode = cacheNode->next;
                if ((char*)cacheNode == (char*)this->locationNameMapSentinel)
                    goto LABEL_10;
            }
            // cache hit: take the cached file name and copy it into the request
            strBuf[0] = 0;
            BSCRC32_CRC_8Bytes(&scratchHash, (unsigned long long)fileName);  // src: GUESS (low)
            hashTable2 = (char*)this->locationNameMapEntries;
            if (hashTable2) {
                idx = scratchHash & (unsigned)((int)this->locationNameMapCapacity - 1);
                cacheNode2 = &((Struct_140629600_cacheNode*)hashTable2)[idx];
                if (cacheNode2->next) {
                    while (cacheNode2->key != (unsigned long long)fileName) {
                        cacheNode2 = cacheNode2->next;
                        if ((char*)cacheNode2 == (char*)this->locationNameMapSentinel)
                            goto LABEL_23;
                    }
                    BSFixedString_assign_b11e0((char**)strBuf, (char**)((unsigned long long*)cacheNode2 + 1));
                }
            }
        LABEL_23:
            cachedStr = (char*)BSFixedString_ctor_b0f90((char**)&scratchQ, (const char*)strBuf[0]);
            BSFixedString_MoveAssign((char*)((Struct_140629600_request*)request)->currentLocation, cachedStr);
            BSFixedString_Release((clib::BSFixedString*)&scratchQ);
        } else {
        LABEL_10:
            // not cached yet: load the entry if needed, then insert into the map
            if (BSFixedString_IsEmpty((char*)((Struct_140629600_request*)request)->currentLocation))
                ((BGSSaveLoadFileEntry*)request)->PopulateFileEntryData();
            BSFixedString_ctor_b0f90((char**)strBuf, (const char*)*(void**)&((BGSSaveLoadFileEntry*)request)->currentLocation.data);
            found = BSFixedString_length((char* const*)strBuf);
            pick = strBuf;
            if (!found)
                pick = (void**)&fileName;
            HashMap_InsertOrUpdate_2b560(&this->unk0A8, &fileName, pick, &scratchHash);  // src: GUESS (low)
        }
        toDestroy = strBuf;
    }
    BSFixedString_Release((clib::BSFixedString*)toDestroy);
    return ((long long (*)(void*))BSFixedString_Release)(&fileName);
}

// sub_140629e70  name: BGSSaveLoadManager::FindOrAllocateEntry  // src: GUESS (confidence: medium) (find-or-allocate 0x48-byte entry in loadedEntries)
// sub_140629e70: find-or-allocate 0x48-byte entry in the array at self+0xE8, init it, return its pointer.
BGSSaveLoadManagerEntry* BGSSaveLoadManager::FindOrAllocateEntry(char* key /* src: GUESS (medium) */) {
    SKD_FN(140629e70);
    Struct_140629e70_entries* entries = (Struct_140629e70_entries*)&this->loadedEntries;  // loadedEntries sits at +0xE8 (src: GUESS (low))
    unsigned index = sub_14062a8b0((char*)entries, key);  // src: GUESS (medium)
    if (index == 0xFFFFFFFF) {  // not found: allocate a new slot
        IAllocatorFunctor allocator;  // src: GUESS (medium)
        allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocator.arr = (char*)entries;
        allocator.pad = 0;
        index = BSTArrayBase_AddUninitialized((unsigned*)&entries->count, &allocator, entries->capacity, 0x48);  // src: GUESS (low)
        allocator.vt = BSTArrayBase_IAllocatorFunctor_vftable;
        if (index != 0xFFFFFFFF) {
            Struct_140629e70_entry* entry = (Struct_140629e70_entry*)&((Struct_140629e70_entries_el*)(*(char**)entries))[(unsigned long long)index];  // src: GUESS (medium)
            entry->characterId = 0;
            entry->unk08 = 0;
            unsigned count = iAutoSaveCount_SaveGame;  // src: GUESS (low)
            unsigned pow2;  // src: GUESS (low)
            if (count) {
                pow2 = 1;
                for (int i = 0x1F; pow2 < count; pow2 *= 2) {
                    if (!i--) break;
                }
            } else {
                pow2 = 0;
            }
            entry->capacity = pow2;
            entry->freeCount = pow2;
            entry->lastFreeIndex = pow2;
            entry->sentinel = g_BSTScatterTable_ctor_26c70_data;
            Opaque_140629e70_buffer* buffer;  // src: GUESS (medium)
            if (count) {
                if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
                buffer = (Opaque_140629e70_buffer*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, (unsigned long long)pow2 * 0x18, 0, false);
            } else {
                buffer = 0;
            }
            entry->buffer = buffer;
            if (count) {
                if (buffer) {
                    unsigned remaining = entry->capacity;  // src: GUESS (low)
                    if (remaining) {
                        char* cursor = (char*)((Struct_140629e70_buffer*)buffer)->firstNext;  // src: GUESS (low)
                        do {
                            *(unsigned long long*)cursor = 0;
                            cursor += 0x18;
                            --remaining;
                        } while (remaining);
                    }
                }
            }
            entry->unk40 = 0;
        }
        Struct_140629e70_resolved* resolved = (Struct_140629e70_resolved*)&((Struct_140629e70_entries_el*)(*(char**)entries))[(unsigned long long)index];  // src: GUESS (medium)
        SaveCharacterID_Assign((char*)resolved, key);
        resolved->saveIndex = 1;
        resolved->autoSaveIndex = 1;
    }
    return (BGSSaveLoadManagerEntry*)&((Struct_140629e70_entries_el*)(*(char**)entries))[(unsigned long long)index];
}

// sub_14062dd90  name: BGSSaveLoadManager::~BGSSaveLoadManager  // src: COMMONLIB (vtable slot 0x0: ~BGSSaveLoadManager() override)
BGSSaveLoadManager* BGSSaveLoadManager::DeletingDtor(unsigned int flags) {
    SKD_FN(14062dd90);
    BGSSaveLoadManager_14062dd90* self = (BGSSaveLoadManager_14062dd90*)this;
    self->BGSSaveLoadManager_14062dd90::~BGSSaveLoadManager_14062dd90();
    if (flags & 1) {
        operator_delete_sized(self, 0x418);
    }
    return (BGSSaveLoadManager*)self;
}
