// TESFile: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESFile.h
#include "types/Struct_1401d00f0.h"
#include "types/Struct_1401cba10.h"
#include "types/Struct_1401cbaf0.h"
#include "types/BGSTypedItem.h"
#include "types/IProcedureTreeItem.h"
#include "types/TESDataHandler.h"
#include "types/MemoryManager.h"
#include "types/BSFile.h"
#include "types/TESFile.h"
#include <intrin.h>
#include <windows.h>
#include "plugin_reader_alloc_externs.h"
#include "types/Main.h"
#include "lstr1_common.h"
#include "skd_ints.h"
#include <errno.h>
#include <new>
#include <string.h>
#include "types/TESFileHandle.h"
#include <stddef.h>
#include "types/BGSLightingTemplate.h"

namespace {
// Struct_1401d0240_buckets_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1401d0240_buckets_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_1401d0240_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401d0240_cur {
    unsigned char _pad_0[0x8];
    char* unk08;                        // 08
    char* unk10;                        // 10
};
static_assert(sizeof(Struct_1401d0240_cur) == 0x18, "Struct_1401d0240_cur layout");
}

namespace {
// Struct_1401cc550_link: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401cc550_link {
    unsigned char _pad_0[0x8];
    Struct_1401cc550_link* unk08;  // 08
};
static_assert(sizeof(Struct_1401cc550_link) == 0x10, "Struct_1401cc550_link layout");
}

namespace {
// Struct_1401cc840_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401cc840_cur {
    char* unk00;                        // 00
    Struct_1401cc840_cur* unk08;        // 08
};
static_assert(sizeof(Struct_1401cc840_cur) == 0x10, "Struct_1401cc840_cur layout");
}

namespace {
// Struct_1401d0240_head: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401d0240_head {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_1401d0240_head) == 0x18, "Struct_1401d0240_head layout");
}

namespace {
// Struct_1401d0240_next: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401d0240_next {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    char* unk08;                        // 08
    char* unk10;                        // 10
};
static_assert(sizeof(Struct_1401d0240_next) == 0x18, "Struct_1401d0240_next layout");
}

namespace {
// Struct_1401d0240_walk: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401d0240_walk {
    unsigned char _pad_0[0x10];
    Struct_1401d0240_walk* unk10;  // 10
};
static_assert(sizeof(Struct_1401d0240_walk) == 0x18, "Struct_1401d0240_walk layout");
}

namespace {
// Struct_1401cba10_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401cba10_entry {
    unsigned char _pad_0[0x438];
    unsigned char unk438;  // 438
    unsigned char _pad_439[0x7];
};
static_assert(sizeof(Struct_1401cba10_entry) == 0x440, "Struct_1401cba10_entry layout");
}

namespace {
// Struct_1401cc730_list_head: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401cc730_list_head {
    long long unk00;                    // 00
    long long unk08;                    // 08
};
static_assert(sizeof(Struct_1401cc730_list_head) == 0x10, "Struct_1401cc730_list_head layout");
}
extern "C" bool TESFile_OpenTES_ca490(void*, void*, void*, unsigned int, unsigned char);  // 1401ca490
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" char DAT_1417f7594[];
extern "C" char DAT_1417f7598[];
extern "C" char DAT_1417f74c8[];
#include <stdint.h>
#include "global_names.h"  // global names
#include "array_element.h"
extern "C" long DAT_14332dedc;
extern "C" unsigned TESFile_LoadTESInfo(char* self /* src: GUESS (medium) */, char* parent /* src: GUESS (medium) */);  // 1401caf90
extern "C" bool sub_1401cb8e0(TESFile* self /* src: GUESS (medium) */);
extern "C" bool TESFile_SetDependenciesChecked(TESFile*);  // 1401cc550
extern "C" char* DAT_14219ded8;
extern "C" void sub_1401bdb30(char* param_1, TESFile* param_2);
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_14369ac98;
namespace {
// sets the TLS tag on construction and restores the previous value on scope exit
struct TagScope_1401cc730 {
    unsigned* slot;
    unsigned old;
    TagScope_1401cc730(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope_1401cc730() { *slot = old; }
};
}
typedef long long longlong;
extern "C" void ListInsertAt(char* param_1, char* param_2, int param_3, char* param_4, char* param_5);  // 1401d0c40
namespace {
struct TagScope_1401cc840 {
    int* p;
    int old;
    TagScope_1401cc840(int* t) : p(t), old(*t) { *p = 0x59; }
    ~TagScope_1401cc840() { *p = old; }
};
}
extern "C" char DAT_142077fe8;
extern "C" int DAT_141a41400;
extern "C" Main* DAT_143230530;
extern "C" unsigned long _tls_index;
extern "C" int DAT_1421a3758;
extern "C" char* DAT_1421a3750;
extern "C" void BSTHashMap_Clear_d0970(void*);  // 1401d0970
extern "C" void operator_delete_sized(void*, unsigned);  // 1415a743c
extern "C" void BSCRC32_CRC_4Bytes(unsigned*, unsigned);  // 140ce2570
namespace {
__forceinline unsigned* tagSlot() {
    return (unsigned*)(*(char**)(__readgsqword(0x58) + 8ull * _tls_index) + 0x768);
}
struct TagScope_1401d0240 {
    unsigned old;
    __forceinline TagScope_1401d0240(unsigned v) {
        unsigned* s = tagSlot();  // src: GUESS (high) (tag slot pointer)
        old = *s;
        *s = v;
    }
    __forceinline ~TagScope_1401d0240() { *tagSlot() = old; }
};
}
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" long long BGSLocalizedStrings_GetOrCreateStringTable(void* map, char** name, const char* ext, unsigned char cache);  // 1402102a0
extern "C" const char* DAT_142079520;
extern "C" const char* DAT_142079528;
extern "C" const char* DAT_142079530;
extern "C" char DAT_142079548[];
extern "C" char DAT_142079578[];
extern "C" unsigned char DAT_1420795b0, DAT_1420795c8;

extern "C" void TESFile_GetChunkData(char* a, char* b);  // 1401cdf30
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* unused, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" char* BSTCreateFactoryManager_Create(char* self);  // 14048d100
extern "C" char DAT_1417efb40[];
extern "C" char DAT_1417e1408[];
namespace {
struct ScrapGuard {
    void* p;
    ~ScrapGuard() { BSTArrayBase_dtor_e0ca0(p); }
};
}
// Opaque_1401d0460_opaque: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401d0460_opaque;
extern "C" {
extern "C" void MemoryManager_AutoScrapBuffer_ctor(void*, unsigned long long, unsigned long long);  // 140cddf40: scrap buffer alloc
struct MemoryManager;
void MemoryManager_AutoScrapBuffer_dtor(void*);  // scrap buffer free
void* MemoryManager_func_de4a0(MemoryManager* self, void* oldPtr, unsigned long long newSize, unsigned align, unsigned char aligned);  // MemoryManager realloc
void* MemoryManager_Allocate_21170(unsigned long long);  // MemoryManager alloc
int zlib_inflateInit(void* strm, const char* ver, int size);  // inflateInit_
int inflate_95710(void* strm, int flush);  // inflate
int inflateEnd(void* strm);  // inflateEnd
extern "C" void* zlibZallocCallback(Opaque_1401d0460_opaque* opaque, unsigned items, unsigned long long size);  // zalloc callback
void scrapFree_d04c0(void*, void*);  // zfree callback
}
namespace {
struct Scrap {
    void* p;
    __forceinline Scrap(unsigned n, unsigned a) { MemoryManager_AutoScrapBuffer_ctor(&p, n, a); }
    __forceinline ~Scrap() { MemoryManager_AutoScrapBuffer_dtor(&p); }
};
struct ZStream {
    const unsigned char* next_in;
    unsigned avail_in;
    unsigned total_in;
    unsigned char* next_out;
    unsigned avail_out;
    unsigned total_out;
    const char* msg;
    void* state;
    void* zalloc;
    void* zfree;
    void* opaque;
    int data_type;
    unsigned adler;
    unsigned long long reserved;
};
}
extern "C" unsigned TESFile_ReadFirstHeader(void* self);
extern "C" unsigned TESFile_TESRewind(void* self, bool readFirst);
extern "C" bool IsPreloadedMaster(const char* name);
extern "C" int BSString_Format_c9390(void* fs, const char* fmt, ...);
extern "C" bool BSResource_NormalizePath(const char* src, void* dst, char flag);
extern "C" unsigned* BSSystemFile_ctor_bfd70(void* self, const void* path, void* a3, void* a4, bool a5, void* a6);
extern "C" int BSSystemFile_DoGetInfo(void* self, void* out);
extern "C" void BSSystemFile_dtor(void* self);
extern "C" int BSResource_GetInfoAndLocation(const void* path, void* out, void* ppLocation, void* a4);
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long n);
extern "C" void* MemoryManager_Allocate_0ba30(unsigned long long n);
extern "C" void MemoryManager_Free_0bac0(void* p);
extern "C" void* BSFile_ctor_be730(void* self, const char* name, unsigned mode, unsigned bufSize, char flag);
extern "C" void crt_memcpy_s_0c240(void* dst, unsigned long long dstsz, const void* src, unsigned long long n);
namespace {

struct MemoryTag {
    unsigned old;
    __forceinline explicit MemoryTag(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~MemoryTag() { core1_tlsAllocTag = old; }
};

struct PathText {  // BSStringT<char, 260>
    char buffer[0x108];
    char* text = nullptr;               // 108
    unsigned short length = 0;          // 110
    unsigned short capacity = 0;        // 112
    __forceinline ~PathText() {
        if (text) text = nullptr;
    }
    __forceinline const char* Get() const { return text ? text : ""; }
    __forceinline void Set(const char* other) {
        const unsigned kRoom = 260;
        const unsigned otherLength = (unsigned)strlen(other);
        unsigned size = otherLength + 1;
        if (size > capacity) {
            text = buffer;
            capacity = kRoom;
            if (size > kRoom) size = kRoom;
        }
        const unsigned count = size > otherLength ? otherLength : size - 1;
        crt_memcpy_s_0c240(text, capacity, other, count);  // retail has a case for overlapping texts here, which these never are
        text[count] = '\0';
        length = (unsigned short)count;
    }
};
__forceinline bool IsFullPath(const PathText& path) { return *path.Get() == '/' || *path.Get() == '\\' || strchr(path.Get(), ':'); }

struct FileTime {
    unsigned low, high;
};
struct FileInfo {  // BSSystemFile::Info without its first time
    FileTime written, created;
    unsigned size, sizeHigh;
};
struct FoundFile {  // TESFile::fileData, a WIN32_FIND_DATA
    unsigned attributes;
    FileTime created, opened, written;
    unsigned sizeHigh, size;
};
struct SystemFile {  // BSSystemFile
    unsigned state;  // the last error, and two flags
    unsigned _pad_4;
    long long unk08, unk10;
    __forceinline explicit SystemFile(const char* path) { BSSystemFile_ctor_bfd70(this, path, nullptr, nullptr, false, nullptr); }
    __forceinline ~SystemFile() { BSSystemFile_dtor(this); }
    __forceinline unsigned Error() const { return state & ~kFlags; }
    static constexpr unsigned kFlags = 0xA0000000;
};
struct Location {  // BSResource::Location: where the game's files are
    virtual void unk00();
    virtual void unk01();
    virtual void unk02();
    virtual void unk03();
    virtual void unk04();
    virtual void unk05();
    virtual void unk06();
    virtual void unk07();
    virtual void unk08();
    virtual const char* GetRoot();  // src: GUESS (medium)
};
struct NewFile {  // a BSFile
    char unk00[0x180];
    static void* operator new(size_t size) { return MemoryManager_Allocate_0b9f0(size); }
    static void operator delete(void* memory, size_t size) { ((void (*)(void* p, unsigned long long n))operator_delete_sized)(memory, size); }
    __forceinline NewFile(const char* path, unsigned mode, unsigned bufferSize) { BSFile_ctor_be730(this, path, mode, bufferSize, 0); }
};

// TESFile's error numbers; src: GUESS (medium)
const unsigned kNotFound = 2, kNoAccess = 9;

__forceinline bool IsKeptInMemory(const TESFile* self) { return bLoadEsmInMemory_Archive && IsPreloadedMaster(self->fileName); }
__forceinline void*& Data(TESFile* self) { return *(void**)&self->memoryBuffer; }  // the whole file
__forceinline void FreeData(TESFile* self) {
    MemoryManager_Free_0bac0(Data(self));
    Data(self) = nullptr;
}

__forceinline void Remember(TESFile* self, const FileInfo& info) {
    FoundFile* const found = (FoundFile*)&self->fileData;
    found->sizeHigh = info.sizeHigh;
    found->size = info.size;
    found->created = info.created;
    found->written = info.written;
}
__forceinline void SetReadSize(TESFile* self) {
    if (IsKeptInMemory(self)) self->bufferAllocSize = ((const FoundFile*)&self->fileData)->size;
}
__forceinline bool AskSystem(TESFile* self, const PathText& path) {
    SystemFile file(path.Get());
    struct {
        FileTime unk00;
        FileInfo info;
    } found;
    if (!file.Error()) file.state = BSSystemFile_DoGetInfo(&file, &found) | (file.state & SystemFile::kFlags);
    if (file.Error()) {
        if (file.Error() == kNotFound) self->lastError = kNotFound;
        return false;
    }
    Remember(self, found.info);
    SetReadSize(self);
    return true;
}
__forceinline bool AskGame(TESFile* self, PathText* path) {
    Location* location = nullptr;
    FileInfo info = {};
    const int result = BSResource_GetInfoAndLocation(path->Get(), &info, &location, nullptr);
    if (result) {
        const int kNotExist = 1;  // src: COMMONLIB (BSResource::ErrorCode)
        if (result == kNotExist) self->lastError = kNotFound;
        return false;
    }
    Remember(self, info);
    if (location) {
        char fullPath[320];
        const char* const relative = path->Get();
        const char* const root = location->GetRoot();
        if (strstr(relative, root)) {
            strcpy_s(fullPath, 260, relative);
        } else {
            strcpy_s(fullPath, 260, root);
            strcat_s(fullPath, 260, relative);
        }
        path->Set(fullPath);
    }
    SetReadSize(self);
    return true;
}

__forceinline bool Open(TESFile* self, const char* path, unsigned mode) {
    NewFile* const file = new NewFile(path, mode, self->bufferAllocSize);
    self->file = (BSFile*)file;
    if (!file) return false;
    typedef void (*OpenFile)(void*, bool, void*);
    ((OpenFile)(*(const BSFile_vtbl**)file)->Open)(file, true, nullptr);  // class: GUESS (confidence: medium) (read, not recorded)
    if (*(const char*)&self->file->isGood) return true;
    const int error = errno;
    if (error == ENOENT)
        self->lastError = kNotFound;
    else if (error == EACCES)
        self->lastError = kNoAccess;
    return false;
}
__forceinline void Close(TESFile* self) {
    delete self->file;
    self->file = nullptr;
}
__forceinline bool ReadWholeFile(TESFile* self) {
    if (Data(self) && self->bufferAllocSize != self->memoryBufferSize) FreeData(self);
    if (!Data(self)) Data(self) = MemoryManager_Allocate_0ba30(self->bufferAllocSize);
    const unsigned size = self->bufferAllocSize;
    if (self->file->ReadF(Data(self), size) != size) {
        self->memoryBufferSize = 0;
        self->memoryReadOffset = 0;
        Close(self);
        FreeData(self);
        return false;
    }
    self->memoryBufferSize = size;
    self->memoryReadOffset = 0;  // the place where it is read
    self->isInMemory = true;  // it is in memory
    self->filesize = size;
    Close(self);
    return true;
}

}
extern "C" bool sub_1401ca490(TESFileHandle* handle, const char* folder, const char* name, unsigned mode, bool isForWriting);
namespace {
// Struct_1401cbfe0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401cbfe0_owner {
    unsigned char _pad_0[0x440];
    unsigned char listMasters[0x8];  // 440  src: SHAPE (embedded object: address only)  // src: FO4_PDB (confidence: medium) (TESFile::listMasters)
};
static_assert(sizeof(Struct_1401cbfe0_owner) == 0x448, "Struct_1401cbfe0_owner layout");
}
extern "C" void TESFile_AddMaster(void* a1, const char* a2);
// 1401cbd60
namespace {
struct TagScope_1401cbfe0 {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope_1401cbfe0(unsigned tag) : slot(&core1_tlsAllocTag), old(*slot) {
        *slot = tag;
    }
    __forceinline ~TagScope_1401cbfe0() {
        *slot = old;
    }
};

struct Node {
    char* item;
    Node* next;
};
}
// sub_1401cc390 (SkyrimSE.exe 1.7.104.0): scan list at self+0x440 for a node whose string matches (_stricmp); return 1 if found, else 0 (masked tail pointer)
namespace {
// Struct_1401cc390_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401cc390_self {
    unsigned char _pad_0[0x440];
    unsigned char listMasters[0x8];  // 440  src: SHAPE (embedded object: address only)  // src: FO4_PDB (confidence: medium) (TESFile::listMasters)
};
static_assert(sizeof(Struct_1401cc390_self) == 0x448, "Struct_1401cc390_self layout");
}
namespace {
// Struct_1401cc390_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401cc390_node {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_1401cc390_node) == 0x10, "Struct_1401cc390_node layout");
}
extern "C" __declspec(dllimport) int _stricmp(const char*, const char*);
extern "C" unsigned DAT_142078250;
#pragma optimize("t", on)
namespace {
// Struct_1401ce440_id: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1401ce440_id {
    unsigned char _pad_0[0x3];
    unsigned char unk03;  // 03
};
static_assert(sizeof(Struct_1401ce440_id) == 0x4, "Struct_1401ce440_id layout");
}
struct TESFile;
extern "C" void TESFile_dtor(TESFile* self) noexcept;
extern "C" unsigned char BSSimpleList_ULARGE_INTEGER_IsEmpty(void* a);
// 1415a743c
namespace {

struct TagScope_1401ce6f0 {
    unsigned old;
    __forceinline explicit TagScope_1401ce6f0(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_1401ce6f0() {
        core1_tlsAllocTag = old;
    }
};

struct Item {
    char pad[0x4c8];
    __forceinline ~Item() noexcept {
        TESFile_dtor((TESFile*)this);
    }
    static void operator delete(void* p, size_t) noexcept {
        ((void (*)(__int64 aw1))operator_delete_sized)((__int64)p);
    }
};

struct Node_1401ce6f0 {
    Item* item;
    Node_1401ce6f0* next;
    __forceinline ~Node_1401ce6f0() noexcept {
        next = nullptr;
        item = nullptr;
    }
    static void operator delete(void* p, size_t) noexcept {
        ((void (*)(__int64 aw1))operator_delete_sized)((__int64)p);
    }
};

struct List {
    Item* head;
    Node_1401ce6f0* tail;
};

}
// 140ce2570: CRC32Calculator::Hash32 (hashes the formID key)
namespace {
struct Entry {
    unsigned key;
    unsigned pad;
    char* val;
    Entry* next;
};
}
namespace {
struct Struct_1401d01c0_node;
}
namespace {
// Struct_1401d01c0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401d01c0_node {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    unsigned long long unk08;           // 08
    Struct_1401d01c0_node* unk10;       // 10
};
static_assert(sizeof(Struct_1401d01c0_node) == 0x18, "Struct_1401d01c0_node layout");
}
namespace {
// Struct_1401ceb70_state: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401ceb70_state {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned short unk18;               // 18
    unsigned char _pad_1A[0x6];
};
static_assert(sizeof(Struct_1401ceb70_state) == 0x20, "Struct_1401ceb70_state layout");
}

// sub_14017a260  name: TESFile::ReadUInt16  // src: GUESS (confidence: medium) (reads 2 bytes via TESFile::ReadData, byte-swaps if big-endian flag at +0x2E9)
// sub_14017a260: call sub_1401cdd10(s,dst,2); if s[0x2E9] then byte-swap the word at dst; return the call result
bool TESFile::ReadUInt16(unsigned short* value /* src: GUESS (medium) */) {
    SKD_FN(14017a260);
    bool readOk = this->ReadData(value, 2);  // src: GUESS (medium)
    // flag at +0x2E9 means the stored 16-bit value is big-endian
    if (((char*)this)[0x2E9]) *value = _rotr16(*value, 8);
    return readOk;  // src: GUESS (low)
}

// sub_14017a2a0  name: TESFile::ReadUInt32  // src: GUESS (confidence: medium) (reads 4 bytes via TESFile::ReadData, then byte-swaps when the stream's flag at 0x2E9 is set)
// sub_14017a2a0: call sub_1401cdd10(a1, a2, 4); if a1->flag2E9, bswap32 *a2; return call result.
bool TESFile::ReadUInt32(unsigned int* value /* src: GUESS (medium) */) {
    SKD_FN(14017a2a0);
    bool readOk = this->ReadData(value, 4);  // src: GUESS (medium)
    // byte at 0x2E9 selects big-endian data; swap the 4-byte value
    if (((char*)this)[0x2E9])
        *value = _byteswap_ulong(*value);
    return readOk;  // src: GUESS (low)
}

// sub_1401ca460  name: TESFile::OpenTES  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1401ca460 (SkyrimSE.exe 1.7.104.0): TESFile::OpenTES(mode, forceWrite) -- forwards to
// Open(this, this+0x15c dir, this+0x58 name, mode, forceWrite) (5th arg on stack) and returns its bool.
bool TESFile::OpenTES(unsigned int mode /* src: GUESS (medium) */, unsigned char forceWrite /* src: GUESS (medium) */) {
    SKD_FN(1401ca460);
    // path (0x15c) is passed as the directory, fileName (0x58) as the name
    return TESFile_OpenTES_ca490(this, this->path, this->fileName, mode, forceWrite);
}

// sub_1401cb8e0  name: TESFile::CheckHigherVersionWarning  // src: GUESS (confidence: low) (compares float at +0x42c to a threshold, formats a "higher version" message with the object's name a)
char TESFile::CheckHigherVersionWarning() {
    SKD_FN(1401cb8e0);
    char buf[272];  // src: GUESS (medium) message buffer for the version string
    if (this->version <= *(float*)kFloat_1p7101)
        return 0;
    _InterlockedDecrement(&g_TESDataHandler_CompileFiles_int);
    long count = g_TESDataHandler_CompileFiles_int;  // src: GUESS (medium) shared counter, clamped to zero below
    if (count < 0)
        count = 0;
    g_TESDataHandler_CompileFiles_int = count;
    crt_sprintf_s_18990(buf, 0x104u, str_FileSIsAHigherVersionFThanThisEXECanLoadF, (char*)this->fileName,
                        this->version, *(double*)kDouble_1p71);
    _InterlockedIncrement(&g_TESDataHandler_CompileFiles_int);
    long countAfter = g_TESDataHandler_CompileFiles_int;  // src: GUESS (medium) counter re-read after increment, clamped
    if (countAfter < 0)
        countAfter = 0;
    g_TESDataHandler_CompileFiles_int = countAfter;
    return 1;
}

// sub_1401cba10  name: TESFile::MastersChecked  // src: FO4_PDB (?MastersChecked@TESFile@@QEAA_NPEAV?$BSSimpleList@PEAVTESFile@@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.8, gap 7.1)
// sub_1401cba10: guarded counter enter; calls sub_1401cbaf0, then checks array at +0x468 (count +0x460) for flag 0x4.
char TESFile::MastersChecked(Struct_1401cbaf0* loaded /* src: GUESS (medium) */) {
    SKD_FN(1401cba10);
    long counter;  // src: GUESS (low)
    _InterlockedIncrement(&g_TESDataHandler_CompileFiles_int);
    counter = g_TESDataHandler_CompileFiles_int;
    if (counter < 0) counter = 0;  // clamp the shared counter at zero
    g_TESDataHandler_CompileFiles_int = counter;
    bool loadOk = this->GenIndexTable(loaded);  // src: GUESS (medium) (TESFile::GenIndexTable)
    if (!loadOk) {
        if (_InterlockedDecrement(&g_TESDataHandler_CompileFiles_int) < 0)
            g_TESDataHandler_CompileFiles_int = 0;
        return 0;
    }
    Struct_1401cba10* entries = (Struct_1401cba10*)this->masterPtrs;  // src: GUESS (medium)
    if (!entries) {
        long remaining = _InterlockedDecrement(&g_TESDataHandler_CompileFiles_int);  // src: GUESS (low)
        counter = g_TESDataHandler_CompileFiles_int;
        if (remaining < 0) counter = 0;
        g_TESDataHandler_CompileFiles_int = counter;
        return 0;
    }
    int count = this->masterCount;  // src: GUESS (medium)
    unsigned char allFlagged = 1;  // src: GUESS (medium)
    if (count > 0) {
        long long** cursor = (long long**)entries;  // src: GUESS (low)
        unsigned left = count;  // src: GUESS (low)
        do {
            Struct_1401cba10_entry* entry = (Struct_1401cba10_entry*)*cursor;  // src: GUESS (low)
            // flag 0x4 at +0x438 must be set on every entry
            if (!entry || !(entry->unk438 & 4))
                allFlagged = 0;
            cursor++;
        } while (--left);
    }
    long remaining = _InterlockedDecrement(&g_TESDataHandler_CompileFiles_int);  // src: GUESS (low)
    counter = g_TESDataHandler_CompileFiles_int;
    if (remaining < 0) counter = 0;
    g_TESDataHandler_CompileFiles_int = counter;
    return allFlagged;
}

// sub_1401cc550  name: TESFile::SetDependenciesChecked  // src: FO4_PDB (matched by hand, confidence: medium: object order, body, callers; TESFile::SetDependenciesChecked: goes over the masters of a plugin and marks them as checked, false if one fails; CompileFiles calls it for each checked file)
// sub_1401cc550: recursive visit/propagate over object at self (flags +0x438, list +0x460/+0x468, chain +0x440).
bool TESFile::ResolveChildGraph() {
    SKD_FN(1401cc550);
    bool ok = true;  // src: GUESS (medium)
    unsigned childCount;  // src: GUESS (high)
    unsigned index;  // src: GUESS (high)
    TESFile* child;  // src: GUESS (high)
    char* list;  // src: GUESS (high)
    unsigned flags;  // src: GUESS (high)
    Struct_1401cc550_link* link;  // src: GUESS (high)
    unsigned step;  // src: GUESS (high)

    TESFile_LoadTESInfo((char*)this, 0);
    this->GenIndexTable((Struct_1401cbaf0*)&((TESDataHandler*)g_pTESDataHandler)->files.item);
    if (sub_1401cb8e0(this)) {
        // clear the two state bits at +0x438 (bits 2 and 3)
        this->recordFlags &= 0xFFFFFFF3u;
        return true;
    }
    childCount = this->masterCount;
    if (!childCount)
        return true;
    index = 1;
    for (;;) {
        if (!ok)
            return ok;  // src: GUESS (low)
        if (index > this->masterCount)
            break;
        if (index) {
            list = (char*)this->masterPtrs;
            if (!list)
                break;
            child = (TESFile*)*ARRAY_ELEMENT(char*, list, (index - 1));
        } else {
            child = this;
        }
        ok = false;
        if (!child || sub_1401cb8e0(child))
            goto skipChild;  // src: GUESS (low)
        flags = child->recordFlags;
        if (flags & 4) {
            ok = true;
        } else {
            // bit 2 marks the child as visited before recursing
            child->recordFlags = flags | 4;
            ok = TESFile_SetDependenciesChecked(child);  // src: GUESS (low)
            if (!ok)
                goto skipChild;  // src: GUESS (low)
        }
    nextIndex:
        if (index++ >= childCount)
            return ok;  // src: GUESS (low)
        continue;
    skipChild:
        // walk the chain at +0x440 up to the current index
        link = (Struct_1401cc550_link*)&this->masters;
        if (this->masters.item) {
            for (step = 1; step < index; ++step) {
                link = link->unk08;
                if (!link)
                    break;
            }
        }
        goto nextIndex;  // src: GUESS (low)
    }
    ok = false;
    goto skipChild;  // src: GUESS (low)
}

// sub_1401cc730  name: TESFile::AddToDataHandler  // src: FO4_PDB (matched by hand, confidence: medium: object order, body, callers; TESFile::AddToDataHandler: puts the file into the TESDataHandler's list unless it is there; called when the data folder is read)
// sub_1401cc730: TLS-tagged (0x59) list-append of a1 into global list at DAT_14219ded8+0xd60, then optional callback if a1->0x438 & 4.
void TESFile::AddToDataHandler() {
    SKD_FN(1401cc730);
    TagScope_1401cc730 tg(&core1_tlsAllocTag, 0x59);  // src: GUESS (medium)
    Struct_1401cc730_list_head* list_head = (Struct_1401cc730_list_head*)((char*)(*(void**)&g_pTESDataHandler) + 0xd60);  // src: GUESS (medium)
    Struct_1401cc730_list_head* node = list_head;  // src: GUESS (medium)
    if (list_head == 0) goto L4;
    while (node->unk00 != (long long)this) {
        node = (Struct_1401cc730_list_head*)node->unk08;
        if (!node) goto L4;
    }
    goto tail;
L4:
    if (this) {
        Struct_1401cc730_list_head* cursor;  // src: GUESS (medium)
        // walk to the last node in the list
        for (cursor = (Struct_1401cc730_list_head*)list_head->unk08; cursor; cursor = (Struct_1401cc730_list_head*)cursor->unk08)
            list_head = cursor;
        if (list_head->unk00) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            long long* new_node = (long long*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);  // src: GUESS (medium)
            if (new_node) {
                *new_node = (long long)this;
                new_node[1] = 0;
                list_head->unk08 = (long long)new_node;
            } else {
                list_head->unk08 = 0;
            }
        } else {
            list_head->unk00 = (long long)this;
        }
    }
tail:
    // flag 4 at +0x438 requests the follow-up callback
    if (((char*)this)[0x438] & 4)
        sub_1401bdb30((char*)(*(void**)&g_pTESDataHandler), this);
}

// sub_1401cc840  name: TESFile::StartGroup  // src: FO4_PDB (?StartGroup@TESFile@@QEAAXPEAUFORM@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.8, 3.3 above the next one)
// Walks the global list for a1, inserts via sub_1401d0c40 on miss, calls sub_1401bdb30 if flagged; TLS word at +0x768 held at 0x59 across it.
void TESFile::StartGroup(int flags /* src: GUESS (low) */) {
    SKD_FN(1401cc840);
    unsigned int tlsIndex /* src: GUESS (medium) */ = g_tls_index;
    int* tag /* src: GUESS (medium) */ = (int*)(((char**)__readgsqword(0x58))[tlsIndex] + 0x768);
    TagScope_1401cc840 scope(tag);
    TESDataHandler* list /* src: GUESS (medium) */ = (TESDataHandler*)g_pTESDataHandler;
    char* head /* src: GUESS (medium) */ = (char*)&list->files;
    Struct_1401cc840_cur* cur /* src: GUESS (medium) */ = (Struct_1401cc840_cur*)head;
    while (cur && cur->unk00 != (char*)this) {
        cur = cur->unk08;
    }
    if (!cur) {
        ListInsertAt(head, (char*)this, flags, 0, 0);
        list = (TESDataHandler*)g_pTESDataHandler;
    }
    // Flag bit 4 at +0x438 requests the follow-up call (sub_1401bdb30 = ProcessLists::RegisterObject).
    if (*(unsigned char*)&this->recordFlags & 4)
        sub_1401bdb30((char*)list, this);
}

// sub_1401cd400  name: TESFile::SeekNextForm  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1401cd400 -- TESFile::NextForm(skipIgnored, noSubrec): drop any decompressed body, step to the next
// header, and (when skipIgnored) keep stepping over plain records flagged "ignored" (0x1000) by hand --
// advancing past their body, re-seeking and re-reading the header. Returns false at EOF / on a bad seek.
bool TESFile::SeekNextForm(bool skipIgnored, bool noSubrec) {
    SKD_FN(1401cd400);
    if (this->decompressedFormBuffer) {
        this->decompressedFormBuffer = nullptr;
        this->decompressedFormBufferSize = 0;
    }
    bool result;  // src: GUESS (medium)
    result = this->GetNextForm(noSubrec);
    if (result) {
        while (skipIgnored) {
            unsigned formSig = this->currentform.form;  // src: GUESS (medium)
            if (formSig == g_TESObjectCELL_CreateGroupData_int || formSig == g_TESFile_int || (this->currentform.flags & 0x1000) == 0)
                break;
            // skip the body of the ignored record (length + 0x18 header bytes past current offset)
            unsigned nextOffset = this->currentform.length + this->fileOffset + 0x18;  // src: GUESS (medium)
            this->fileOffset = nextOffset;
            if (nextOffset >= this->filesize) {
                *(unsigned long long*)&this->currentform.form = 0;
                *(unsigned long long*)&this->currentform.flags = 0;
                *(unsigned long long*)&this->currentform.versionControl = 0;
                return false;
            }
            int seekResult;  // src: GUESS (medium)
            if (bLoadEsmInMemory_Archive && this->isInMemory) {
                if (this->memoryReadOffset != nextOffset) {
                    TESFile_SeekRaw(this, nextOffset, kInt32_0);
                    nextOffset = this->memoryReadOffset;
                    this->fileOffset = nextOffset;
                }
                seekResult = nextOffset;
            } else {
                BSFile* bsFile = this->file;  // src: GUESS (medium)
                seekResult = nextOffset;
                if (bsFile && bsFile->trueFilePos != nextOffset) {
                    TESFile_SeekRaw(this, nextOffset, kInt32_0);
                    seekResult = this->file->trueFilePos;
                    this->fileOffset = seekResult;
                }
            }
            if (seekResult == -1) {
                DWORD err = GetLastError();  // src: GUESS (medium)
                LPSTR msg;  // src: GUESS (medium)
                FormatMessageA(0x1300, nullptr, err, 0x400, (LPSTR)&msg, 0, nullptr);
                LocalFree(msg);
                return false;
            }
            *(unsigned long long*)&this->formoffset = 0;
            *(unsigned long long*)&this->currentform.form = 0;
            *(unsigned long long*)&this->currentform.flags = 0;
            *(unsigned long long*)&this->currentform.versionControl = 0;
            if (!this->currentform.form && TESFile_ReadFormHeader(this)) {
                *(unsigned long long*)&this->currentchunkID = 0;
                if (!noSubrec) this->ReadChunkHeader();
            }
            if (!this->currentform.form) return false;
            result = true;
        }
    }
    return result;
}

// sub_1401cd7d0  name: TESFile::GetTESForm  // src: LE_MAP (?GetTESForm@TESFile@@QAE?AW4ENUM_FORM_ID@@XZ, matched within its source file (tools: small pool), confidence: high: second source: both programs; CommonLib: TESFile::GetFormType)
// sub_1401cd7d0 -- lazily init a cached id: if (self->+0x284 == 0) { if(!sub_1401cf0f0(self)) return 0;
// self->+0x29c = 0 (two dword zero stores -> merged to xor eax,eax; mov [m],rax under /Ot); sub_1401cf2e0(self); } return sub_1401e5c10(self->+0x284);
unsigned int TESFile::GetTESForm() {
    SKD_FN(1401cd7d0);
    int id = this->currentform.form;
    if (id == 0) {
        if (!this->ReadFormHeader())
            return 0;
        this->currentchunkID = 0;
        this->actualChunkSize = 0;
        this->ReadChunkHeader();
        id = this->currentform.form;
    }
    return TESForm_GetFormTypeFromFormString(id);
}

// sub_1401cd860  name: TESFile::Seek  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1401cd860 -- TESFile: seek to the record at file offset `off`. Makes sure the underlying file is open
// (reopening it by directory/name when needed), drops any cached buffer, positions the stream, recomputes the
// stream end offset, and reads the first header at that position. Returns 0 (after reporting the Win32 error
// text through FormatMessageA/LocalFree) when the end offset is invalid, 1 on success.
char TESFile::Seek(unsigned off /* src: GUESS (high) */) {
    SKD_FN(1401cd860);
    bool needOpen;  // src: GUESS (medium) (true when the stream handle must be reopened)
    if (bLoadEsmInMemory_Archive && this->isInMemory)
        needOpen = this->memoryBuffer == 0;
    else
        needOpen = this->file == nullptr;
    if (needOpen)
        ((bool (*)(char* self, const char* dir, const char* name, unsigned mode, bool forceWrite))TESFile_OpenTES_ca490)((char*)this, this->path, this->fileName, 0, false);

    // drop the cached decompression buffer before repositioning
    if (this->decompressedFormBuffer) {
        this->decompressedFormBuffer = nullptr;
        this->decompressedFormBufferSize = 0;
    }
    this->fileOffset = off;
    if (off >= this->filesize) {
        *(unsigned long long*)&this->currentform.form = 0;
        *(unsigned long long*)&this->currentform.flags = 0;
        *(unsigned long long*)&this->currentform.versionControl = 0;
        return 0;
    }
    TESFile_SeekRaw(this, (int)off, (unsigned)kInt32_0);

    unsigned end;  // src: GUESS (medium) (stream end offset, 0xFFFFFFFF means invalid)
    if (bLoadEsmInMemory_Archive && this->isInMemory) {
        if (this->memoryBuffer)
            end = this->memoryReadOffset;
        else
            end = 0;
    } else {
        BSFile* h = this->file;  // src: GUESS (medium) (raw view of the underlying file handle)
        if (h) {
            end = h->auxTrueFilePos;
            if (end == 0xFFFFFFFFu)
                end = h->trueFilePos;
        } else {
            end = 0;
        }
    }
    this->fileOffset = end;
    if (end == 0xFFFFFFFFu) {
        LPSTR buffer;  // src: GUESS (high) (receives FormatMessageA text)
        DWORD err = GetLastError();  // src: GUESS (high) (last Win32 error for the message)
        FormatMessageA(0x1300, nullptr, err, 0x400, (LPSTR)&buffer, 0, nullptr);
        LocalFree(buffer);
        return 0;
    }
    *(unsigned long long*)&this->formoffset = 0;
    *(unsigned long long*)&this->currentform.form = 0;
    *(unsigned long long*)&this->currentform.flags = 0;
    *(unsigned long long*)&this->currentform.versionControl = 0;
    unsigned sig = this->currentform.form;  // src: GUESS (medium) (record signature of the current form)
    if (!sig) {
        if (!TESFile_ReadFormHeader(this))
            return 1;
        *(unsigned long long*)&this->currentchunkID = 0;
        this->ReadChunkHeader();
        sig = this->currentform.form;
    }
    TESForm_GetFormTypeFromFormString(sig);
    return 1;
}

// sub_1401cdc10  name: TESFile::GetCurrentSubRecordType  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1401cdc10 -- lazily-resolved id getter: returns *(u32*)(this+0x29c); if it is 0, try to
// resolve it first via sub_1401cf2e0(this) and return 0 if that fails.
unsigned TESFile::GetCurrentSubRecordType() {
    SKD_FN(1401cdc10);
    if (this->currentchunkID == 0) {
        if (!this->ReadChunkHeader())
            return 0;
    }
    return this->currentchunkID;
}

// sub_1401ce7e0  name: TESFile::GetThreadSafeFile  // src: FO4_PDB (order: between 1401cdd10 and 1401cf0f0; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 156, here 188)
// sub_1401ce7e0: lazy init check, walk to list tail, return it if owner thread matches else tail-call sub_1401cf680
TESFile* TESFile::GetThreadSafeFile(unsigned int token /* src: GUESS (low) */) {
    SKD_FN(1401ce7e0);
    TESFile* tail = this;  // src: GUESS (medium)
    TESFile* cur;  // src: GUESS (medium)
    if (!bLoadEsmInMemory_Archive || !this->isInMemory) {
        if (this->file) goto LABEL_7;
        goto LABEL_6;
    }
    if (!this->memoryBuffer) {
    LABEL_6:
        // Lazy-open the file's path/name when it has not been set up yet
        ((bool (*)(char* self, const char* dir, const char* name, unsigned mode, bool forceWrite))TESFile_OpenTES_ca490)((char*)this, this->path, this->fileName, 0, false);
    }
LABEL_7:
    // Walk the threadSafeParent chain to its tail
    for (;;) {
        cur = tail->threadSafeParent;
        if (!cur) break;
        do {
            cur = cur->threadSafeParent;
        } while (cur);
        for (tail = tail->threadSafeParent; tail->threadSafeParent; tail = tail->threadSafeParent) {
        }
    }
    if (GetCurrentThreadId() == appMain->threadID)
        return tail;  // src: GUESS (low)
    unsigned int tid = GetCurrentThreadId();  // src: GUESS (high)
    return (TESFile*)tail->GetThreadSafeCopy(tid, token);  // src: GUESS (low)
}

// sub_1401d0240  name: TESFile::RemoveFromOwnedIDMap  // src: FO4_PDB (?RemoveFromOwnedIDMap@TESFile@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 11.3, gap 7.7)
// sub_1401d0240 -- under alloc-tag scope 0x64: if (obj->flags & 0x20) { clear it; drop one ref on the global
// registry (DAT_1421a3750 / refcount DAT_1421a3758); on last ref destroy it, otherwise purge every
// hash entry whose owner (+8) is this object. }
void TESFile::RemoveFromOwnedIDMap() {
    SKD_FN(1401d0240);
    TagScope_1401d0240 tag(0x64);  // src: GUESS (low) (RAII alloc-tag scope)
    unsigned flags = this->recordFlags;  // src: GUESS (high) (object flags at +0x438)
    if (!(flags & 0x20)) return;
    this->recordFlags = flags & 0xffffffdf;
    if (--g_TESFile_count == 0) {
        char* registry = g_TESFile_ptr;  // src: GUESS (medium) (global registry)
        if (registry) {
            BSTHashMap_Clear_d0970(registry + 8);
            operator_delete_sized(registry, 0x30);
        }
        g_TESFile_ptr = 0;
        return;
    }
    Struct_1401d00f0* reg = (Struct_1401d00f0*)g_TESFile_ptr;  // src: GUESS (medium) (global registry)
    Struct_1401d0240_cur* cur = 0;  // src: GUESS (medium) (current hash entry cursor)
    char* limit = 0;  // src: GUESS (medium) (end of bucket array)
    char* buckets = (char*)reg->unk28;  // src: GUESS (medium) (bucket array)
    if (buckets) {
        limit = (char*)&((Struct_1401d0240_buckets_el*)buckets)[reg->unk0C];
        char found = 0;  // src: GUESS (medium) (chain node with link set)
        cur = (Struct_1401d0240_cur*)buckets;
        do {
            if ((char*)cur >= limit) break;
            if (cur->unk10)
                found = 1;
            else
                ++cur;
        } while (!found);
    }
    for (;;) {
        do {
            for (;;) {
                char* bkts = (char*)reg->unk28;  // src: GUESS (medium) (bucket array)
                char* bucketEnd = bkts ? (char*)&((Struct_1401d0240_buckets_el*)bkts)[reg->unk0C] : 0;  // src: GUESS (medium) (bucket array end)
                if ((char*)cur == bucketEnd) return;
                char* owner = 0;  // src: GUESS (medium) (entry owner at +8)
                if (cur) owner = cur->unk08;
                if (owner == (char*)this) break;
                do ++cur;
                while ((char*)cur < limit && !cur->unk10);
            }
        } while (!cur);
        Struct_1401d0240_next* next = (Struct_1401d0240_next*)cur->unk10;  // src: GUESS (medium) (chain link)
        if (next) {
            if ((char*)next == (char*)reg->unk18) {
                unsigned hash;  // src: GUESS (medium) (hash of entry key)
                BSCRC32_CRC_4Bytes(&hash, *(unsigned*)cur);
                Struct_1401d0240_head* head = &((Struct_1401d0240_head*)reg->unk28)[(hash & (reg->unk0C - 1))];  // src: GUESS (medium) (bucket head)
                if ((char*)head != (char*)cur) {
                    Struct_1401d0240_walk* walk = (Struct_1401d0240_walk*)head->unk10;  // src: GUESS (medium) (chain walker)
                    while ((char*)walk != (char*)cur) {
                        head = (Struct_1401d0240_head*)walk;
                        walk = walk->unk10;
                    }
                    head->unk10 = (char*)reg->unk18;
                }
                next = (Struct_1401d0240_next*)cur;
            } else {
                *(unsigned*)cur = next->unk00;
                cur->unk08 = next->unk08;
                cur->unk10 = next->unk10;
                if ((char*)next >= (char*)cur) goto L31;
            }
            ++cur;
        L31:
            next->unk10 = 0;
            ++reg->unk10;
            reg = (Struct_1401d00f0*)g_TESFile_ptr;
        }
        {
            char found = 0;  // src: GUESS (medium) (chain node with link set)
            do {
                if ((char*)cur >= limit) break;
                if (cur->unk10)
                    found = 1;
                else
                    ++cur;
            } while (!found);
        }
    }
}

// sub_1401eba40  name: ReadTripleWordArray  // src: GUESS (confidence: medium) (reads count*12 bytes via TESFile::ReadData, then byteswaps each 3-word group when file+0x2e9 is set;)
// sub_1401eba40 -- read count x 12 bytes of the current subrecord into dst via the TESFile reader
bool TESFile::sub_1401eba40(unsigned* dst /* src: GUESS (medium) destination buffer */, unsigned count /* src: GUESS (medium) number of triples */) {
    SKD_FN(1401eba40);
    // TESFile::ReadData: reads count * 12 bytes into dst
    bool ok = this->ReadData(dst, 12 * count);  // src: GUESS (medium) ReadData result
    if (this->isBigEndian && count) {
        unsigned* triple = dst;  // src: GUESS (medium) current 3-word group being swapped
        u64 remaining = count;  // src: GUESS (medium) triples left to swap
        do {
            triple[0] = _byteswap_ulong(triple[0]);
            triple[1] = _byteswap_ulong(triple[1]);
            triple[2] = _byteswap_ulong(triple[2]);
            triple += 3;
            --remaining;
        } while (remaining);
    }
    return ok;
}

// sub_1403eaa30  name: TESFile::ReadUInt16  // src: GUESS (confidence: medium) (reads 2 bytes via TESFile::ReadData, then byte-swaps when the flag at +0x2e9 is set)
// sub_1403eaa30: call sub_1401cdd10 with n=2, then conditionally byte-swap the 16-bit value at dst when flag at +0x2e9 is set.
bool TESFile::ReadUInt16_1403eaa30(unsigned short* dst /* src: GUESS (medium) */) {
    SKD_FN(1403eaa30);
    bool ok = this->ReadData(dst, 2);  // src: GUESS (medium)
    if (((char*)this)[0x2e9]) {  // byte-swap flag at +0x2e9
        unsigned short w = *dst;  // src: GUESS (high)
        *dst = _rotr16(w, 8);
    }
    return ok;  // src: GUESS (low)
}

// sub_14048a1f0  name: LoadProcedureTreeItem  // src: FO4_PDB (?LoadProcedureTreeItem@@YAPEAVIProcedureTreeItem@@PEAVTESFile@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_14048a1f0: validates 'MANA' tag, builds a scrap array of a1's entries, calls a1-virtual on the looked-up object, returns it.
BGSTypedItem* TESFile::LoadNamedFormSubrecord() {
    SKD_FN(14048a1f0);
    TESFile* const self = this;  // src: GUESS (high) (cast of a1, accessed as TESFile)
    // Bail out unless the subrecord type is 'MANA'
    if (self->GetCurrentSubRecordType() != 0x4D414E41)
        return 0;
    uint32_t chunkSize = self->actualChunkSize;  // src: GUESS (medium) (passed as count to sub_140ce09f0)
    // ONE 0x28 BSScrapArray (retail rsp0-0x30): {alloc, data, cap @+0x10} + the size block at +0x18 (rsp0-0x18);
    // sub_140ce11f0 writes cap at +0x10
    struct {
        void* p[2];
        unsigned cap;
        unsigned pad;
        unsigned sz[4];
    } scrapArr = {};  // src: GUESS (medium) (scrap array layout)
    void*(&scrapData)[2] = scrapArr.p;  // src: GUESS (medium) (alias of scrapArr.p)
    scrapData[0] = 0;
    scrapData[1] = 0;
    unsigned(&scrapSize)[4] = scrapArr.sz;  // src: GUESS (medium) (alias of scrapArr.sz)
    BSTArrayBase_ctor((char*)scrapSize);
    ScrapGuard guard = {(void*)scrapSize};  // src: GUESS (medium) (RAII release of scrap array)
    void* callArgs[2];  // src: GUESS (low) (two-slot argument block)
    callArgs[0] = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    callArgs[1] = &scrapArr;
    BSTArrayBase_InitialReserve(scrapSize, (void***)callArgs, chunkSize, 1);
    callArgs[0] = BSTArrayBase_IAllocatorFunctor_vftable;
    TESFile_GetChunkData((char*)this, (char*)scrapData[1]);
    self->NextChunk();
    char outName[8];  // src: GUESS (medium) (out buffer for sub_140eb0f90)
    BSFixedString_ctor_b0f90((char**)outName, (const char*)scrapData[1]);
    BGSTypedItem* obj = (BGSTypedItem*)BSTCreateFactoryManager_Create(outName);  // src: GUESS (medium) (looked-up object)
    BGSTypedItem* result = obj;  // src: GUESS (medium) (returned value)
    if (obj)
        ((IProcedureTreeItem*)obj)->Load(this);
    BSFixedString_Release((char**)outName);
    if (scrapData[1]) {
        BSScrapArrayAllocator_Deallocate(&scrapArr);
        scrapSize[0] = 0;
    }
    return result;
}

// sub_1401cee60  name: TESFile::DecompressCurrentForm  // src: FO4_PDB (order: between 1401ce8b0 and 1401cf0f0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 566, here 641)
// sub_1401cee60 -- TESFile::DecompressCurrentForm: for a compressed record (flag 0x40000, non-GRUP, with a
// recognised type) read its raw body (u32 uncompressed length + zlib stream) through a scrap buffer,
// make sure the backing store (+0x4B0/+0x4B8) can hold the uncompressed length, publish it as the
// current body (+0x4A0/+0x4A8) and inflate it with the engine's statically linked zlib 1.2.7 (stream
// state in a stack buffer handed through z_stream.state). On any failure the body is cleared again.
// Runs under alloc tag 0xB.
void TESFile::DecompressCurrentForm() {
    SKD_FN(1401cee60);
    TagScope tag(0xB);  // src: GUESS (low) (alloc tag from description)
    if (this->currentform.length && this->currentform.form != g_TESObjectCELL_CreateGroupData_int &&
        (this->currentform.flags & 0x40000) && (unsigned char)TESForm_GetFormTypeFromFormString(this->currentform.form)) {
        Scrap raw(this->currentform.length + 1, 8);  // src: GUESS (medium) (scrap buffer holding the raw body)
        unsigned* buf = (unsigned*)raw.p;  // src: GUESS (medium) (raw body: u32 length then zlib stream)
        unsigned size;  // src: GUESS (low) (raw body size, byte-swapped on big-endian files)
        if (buf && this->ReadRaw(buf, size = this->currentform.length) == size) {
            unsigned outLen = *buf;  // src: GUESS (high) (uncompressed length prefix)
            unsigned char* in = (unsigned char*)(buf + 1);  // src: GUESS (high) (zlib stream after the length)
            if (this->isBigEndian) {
                size = this->currentform.length;
                outLen = _byteswap_ulong(*buf);
            }
            ((char*)buf)[size] = 0;
            void* store = this->reservedDecompressionBuffer;  // src: GUESS (medium) (backing store for the body)
            if (store) {
                if (outLen > this->reservedDecompressionBufferSize) {
                    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                    store = MemoryManager_func_de4a0(&MemoryManager_Instance_cbuffer, store, outLen, 0, false);
                    this->reservedDecompressionBufferSize = outLen;
                    this->reservedDecompressionBuffer = store;
                }
            } else {
                this->reservedDecompressionBuffer = MemoryManager_Allocate_21170(outLen);
            }
            this->decompressedFormBuffer = (char*)this->reservedDecompressionBuffer;
            this->decompressedFormBufferSize = outLen;
            char zstate[0x1C30];  // src: GUESS (high) (zlib inflate state, handed through z_stream.state)
            ZStream zs;  // src: GUESS (high) (z_stream used by inflateInit_/inflate)
            zs.zalloc = (void*)zlibZallocCallback;
            zs.zfree = (void*)scrapFree_d04c0;
            zs.opaque = 0;
            zs.avail_in = 0;
            zs.next_in = 0;
            zs.state = zstate;
            bool ok = false;  // src: GUESS (high) (inflate succeeded with Z_STREAM_END)
            if (!zlib_inflateInit(&zs, "1.2.7", 0x58)) {
                zs.avail_in = this->currentform.length - 4;
                zs.next_in = in;
                zs.avail_out = outLen;
                zs.next_out = (unsigned char*)this->decompressedFormBuffer;
                ok = inflate_95710(&zs, 0) == 1;
            }
            inflateEnd(&zs);
            if (!ok && this->decompressedFormBuffer) {
                this->decompressedFormBufferSize = 0;
                this->decompressedFormBuffer = nullptr;
            }
        }
    }
}

// sub_1401ca490  name: TESFile::OpenTES  // src: LE_MAP (order: between 1401ca460 and 1401cac40, callees or strings agree)
// sub_1401ca490: opens a plugin file. A master that is kept in memory is read there as a whole, and the file closed again; without that it stays open. Where it
// is and how old it is comes from the system for a full path, and otherwise from what the game knows about its own files.
// locals: src: GUESS (confidence: high) (named from their use)
bool TESFile::OpenTES_1401ca490(const char* folder /* src: GUESS (high) */, const char* name /* src: GUESS (high) */, unsigned mode /* src: GUESS (high) */, bool isForWriting /* src: GUESS (medium) */) {
    SKD_FN(1401ca490);
    if (!folder || !name) return false;
    const unsigned kFileTag = 8;
    const MemoryTag tag(kFileTag);
    TESFile* const self = (TESFile*)((TESFileHandle*)this);
    const unsigned kRead = 0, kWrite = 1;
    if (isForWriting) mode = kWrite;
    if (folder != self->path) strcpy_s(self->path, folder);
    if (name != self->fileName) strcpy_s(self->fileName, name);

    if (bLoadEsmInMemory_Archive && self->isInMemory) {
        if (Data(self) && !self->ownsMemoryBuffer && mode == kRead) TESFile_ReadFirstHeader(self);
        TESFile_TESRewind(self, true);
        return true;
    }
    if (!self->file || (IsKeptInMemory(self) && !Data(self))) {
        PathText path;
        BSString_Format_c9390(&path, "%s%s", folder, name);
        BSResource_NormalizePath(path.Get(), &path, 0);
        if (!(IsFullPath(path) ? AskSystem(self, path) : AskGame(self, &path))) return false;
        if (!Open(self, path.Get(), mode)) return false;
        if (IsKeptInMemory(self) && !ReadWholeFile(self)) return false;
    }
    if (self->file) self->filesize = self->file->GetSize();
    if (mode == kRead) TESFile_ReadFirstHeader(self);
    TESFile_TESRewind(self, mode == kRead);

    const unsigned kHeaderChunk = 'RDEH';  // "HEDR"
    const float kOldVersion = 0.85f;
    if (self->currentchunkID == kHeaderChunk || self->version == kOldVersion) return true;
    self->version = kOldVersion;  // once more, as an old file
    if (Data(self)) {
        FreeData(self);
        self->isInMemory = false;
    }
    return sub_1401ca490(((TESFileHandle*)this), folder, name, mode, false);
}

// sub_1401cbfe0  name: TESFile::AddMasters  // src: FO4_PDB (order: between 1401cac40 and 1401ccd50; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 257, here 239)
// Iterates a BSSimpleList of objects and adds missing entries by name via sub_1401cbd60.
bool TESFile::AddMasters(void* list__p) {
    SKD_FN(1401cbfe0);
    Struct_1401cbfe0_owner* owner /* src: GUESS (low) */ = (Struct_1401cbfe0_owner*)this;
    Node* list /* src: GUESS (medium) */ = (Node*)list__p;
    TagScope_1401cbfe0 scope(0x64);  // src: GUESS (medium) (RAII tag restored on return)
    bool added = false;  // src: GUESS (high) (returned to caller)
    if (list) {
        do {
            Node** nextPtr = &list->next;  // src: GUESS (medium)
            if (!*nextPtr && !list->item)
                break;  // end-of-list sentinel
            char* obj = list->item;  // src: GUESS (medium)
            if ((obj[0x438] & 1) != 0 && obj != (char*)owner) {
                Node* entry = (Node*)&owner->listMasters;  // src: GUESS (medium)
                if (entry) {
                    do {
                        Node** entryNext = &entry->next;  // src: GUESS (low)
                        if (!*entryNext && !entry->item)
                            break;
                        if (!_stricmp(entry->item, obj + 0x58))
                            goto next_outer;  // name already present, skip adding
                        entry = *entryNext;
                    } while (entry);
                }
                TESFile_AddMaster(owner, obj + 0x58);
                added = true;
            }
        next_outer:
            list = *nextPtr;
        } while (list);
    }
    return added;
}

// sub_1401cc390  name: TESFile::DependsOnMaster  // src: FO4_PDB (?DependsOnMaster@TESFile@@QEAA_NPEBD@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 7.2 above the next one)
// sub_1401cc390 (SkyrimSE.exe 1.7.104.0): scan list at self+0x440 for a node whose string matches (_stricmp); return 1 if found, else 0 (masked tail pointer)
unsigned long long TESFile::DependsOnMaster(const char* target /* src: GUESS (medium) */) {
    SKD_FN(1401cc390);
    Struct_1401cc390_self* self = (Struct_1401cc390_self*)this;
    Struct_1401cc390_node* node = (Struct_1401cc390_node*)&self->listMasters;  // src: GUESS (medium) list cursor
    if (node == 0) return 0;
    do {
        if (node->unk08 == 0 && node->unk00 == 0) break;
        int cmp = _stricmp((const char*)node->unk00, target);  // src: GUESS (medium) comparison result
        if (cmp == 0) return 1;
        node = (Struct_1401cc390_node*)node->unk08;
    } while (node != 0);
    // tail pointer is returned with its low byte masked off
    return (unsigned long long)node & ~0xffull;
}

// sub_1401cc700  name: TESFile::IsCompiledFile  // src: FO4_PDB (order: between 1401cac40 and 1401ccd50; same size, bytes nearly identical, no other candidate close, 1 direct neighbour paired; FO4 size 11, here 11)
bool TESFile::IsCompiledFile() {
    SKD_FN(1401cc700);
    return this->compileIndex != 0xffu;
}

// sub_1401ccee0  name: TESFile::NextGroup  // src: FO4_PDB (order: between 1401ccd50 and 1401cd2b0; position, no other candidate close, 1 direct neighbour paired; FO4 size 39, here 41)
// sub_1401ccee0 -- TESFile::SkipGroup: if the current header is a GRUP, drop its 0x18-byte header
// from the pending size, clear the sig and step: the step then advances by the whole group size.
// Returns false (nothing done) when the current header is not a GRUP.
bool TESFile::NextGroup() {
    SKD_FN(1401ccee0);
    if (this->currentform.form != g_TESObjectCELL_CreateGroupData_int) return false;
    this->currentform.length -= 0x18;
    this->currentform.form = 0;
    return this->GetNextForm(false);
}

// sub_1401ce3e0  name: TESFile::GetMaster  // src: FO4_PDB (record flag 1 (master file); the only FO4 function of this size between the same neighbours)
bool TESFile::GetMaster() {
    SKD_FN(1401ce3e0);
    return (this->recordFlags & 0x1) != 0;
}

// sub_1401ce440  name: TESFile::AdjustFormIDFileIndex  // src: FO4_PDB (?AdjustFormIDFileIndex@TESFile@@QEBAXAEAI@Z, matched within its source file (tools: small pool), confidence: medium: score 12.9, gap 8.5)
// sub_1401ce440 -- remap a record's raw formID (*id, top byte = file index) through its source file: clears the
// byte at +3, then ORs in the file's compile index (file+0x478) << 24, or -- for light-master (ESL) files
// (flag 0x200 in file+0x438) -- the 0xFE000000 prefix plus the small-file index (u16 at file+0x47A) << 12.
unsigned TESFile::AdjustFormIDFileIndex(unsigned* id /* src: GUESS (medium) */) {
    SKD_FN(1401ce440);
    ((Struct_1401ce440_id*)id)->unk03 = 0;
    unsigned result;  // src: GUESS (medium) (value returned to caller)
    if (this->recordFlags & 0x200) {
        // light-master (ESL): 0xFE prefix, small index in bits 12..27
        unsigned remapped = (*id & 0xFFF) | 0xFE000000u;  // src: GUESS (medium)
        *id = remapped;
        result = remapped | ((unsigned)this->smallFileCompileIndex << 12);
        *id = result;
    } else {
        // regular master: compile index goes in the top byte
        result = (unsigned)this->compileIndex << 24;
        *id |= result;
    }
    return result;
}

// sub_1401ce6f0  name: TESFile::DeleteFileList  // src: FO4_PDB (order: between 1401cdd10 and 1401cf0f0; position, no other candidate close, 1 direct neighbour paired; FO4 size 300, here 223)
// sub_1401ce6f0: clears a linked list of 0x4c8-byte items and 0x10-byte nodes under TLS alloc tags 0x59 / 0x64
// static
void TESFile::DeleteFileList(void* self__p) {
    SKD_FN(1401ce6f0);
    List* self = (List*)self__p;
    TagScope_1401ce6f0 outer(0x59);
    while (!BSSimpleList_ULARGE_INTEGER_IsEmpty(self)) {
        Item* item = self->head;
        {
            TagScope_1401ce6f0 inner(0x64);
            delete item;
        }
        Node_1401ce6f0* nextNode = self->tail;
        if (nextNode) {
            self->tail = nextNode->next;
            self->head = nextNode->item;
            delete nextNode;
        } else {
            self->head = nullptr;
        }
    }
}

// sub_1401ce8b0  name: TESFile::GetThreadSafeParent  // src: FO4_PDB (order: between 1401cdd10 and 1401cf0f0; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 32, here 31)
// sub_1401ce8b0 -- follow the singly linked chain starting at owner+8 (next pointer at +8 of each node) and
// return its last node (null when the chain is empty).
TESFile* TESFile::GetThreadSafeParent() {
    SKD_FN(1401ce8b0);
    TESFile* node = this->threadSafeParent;  // src: GUESS (medium) chain node
    if (node) {
        for (;;) {
            TESFile* next = node->threadSafeParent;  // src: GUESS (medium) next link at +8
            if (!next)
                break;
            node = next;
        }
    }
    return node;  // src: GUESS (low)
}

// sub_1401d00f0  name: TESFile::GetTempIDCanLoadFromFile  // src: FO4_PDB (?GetTempIDCanLoadFromFile@TESFile@@SA_NIPEAV1@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.4, 4.7 above the next one)
// sub_1401d00f0 -- formID override-file check: looks the formID up in the override-file map (DAT_1421a3750,
// scatter table of 24-byte {key, owner-file, next} entries). Returns true when the ID has no registered owner
// (or the map does not exist), otherwise true only if the registered owner is the last file of `file`'s
// override chain (file+8 -> next at +8), falling back to `file` itself when it has no chain.
// static
bool TESFile::GetTempIDCanLoadFromFile(uint32_t id /* src: GUESS (medium) */, TESFile* file /* src: GUESS (high) */) {
    SKD_FN(1401d00f0);
    Struct_1401d00f0* reg = (Struct_1401d00f0*)g_TESFile_ptr;  // src: GUESS (low) override map object
    if (!reg)
        return true;
    if (!id)
        return true;
    uint32_t h;  // src: GUESS (low) hash of id
    ((void (*)(void* out, unsigned long long key))BSCRC32_CRC_4Bytes)(&h, id);
    Entry* tab = (Entry*)reg->unk28;  // src: GUESS (low) bucket table
    if (!tab)
        return true;
    Entry* e = &tab[h & (reg->unk0C - 1)];  // src: GUESS (low) current bucket entry
    if (!e->next)
        return true;
    while (e->key != id) {
        e = e->next;
        if (e == (Entry*)reg->unk18)
            return true;
    }
    char* owner = e->val;  // src: GUESS (medium) registered owner file
    if (!owner)
        return true;
    TESFile* last = file->threadSafeParent;  // src: GUESS (medium) walk of the override chain
    if (last) {
        while (last->threadSafeParent)
            last = last->threadSafeParent;
    }
    if (!last)
        last = file;
    return owner == (char*)last;
}

// sub_1401d01c0  name: TESFile::GetFileForTempID  // src: FO4_PDB (?GetFileForTempID@TESFile@@SAPEAV1@I@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.4, 4.8 above the next one)
// static
unsigned long long TESFile::GetFileForTempID(unsigned int key /* src: GUESS (medium) */) {
    SKD_FN(1401d01c0);
    Struct_1401d00f0* table = (Struct_1401d00f0*)g_TESFile_ptr;  // src: GUESS (medium) global hash table, null means not initialised
    if (!table)
        return 0;
    unsigned hash;  // src: GUESS (medium) hash of key, selects the bucket
    ((void (*)(void* out, unsigned long long key))BSCRC32_CRC_4Bytes)(&hash, key);
    char* buckets = (char*)table->unk28;  // src: GUESS (medium) bucket array base
    if (!buckets)
        return 0;
    unsigned long long bucketIndex = (unsigned long long)hash & (unsigned long long)(table->unk0C - 1);  // src: GUESS (medium) masked by bucket count - 1
    Struct_1401d01c0_node* node = (Struct_1401d01c0_node*)(buckets + 0x18 * bucketIndex);  // src: GUESS (medium) first entry in the bucket chain
    if (!node->unk10)
        return 0;
    while (node->unk00 != key) {
        node = node->unk10;
        if ((char*)node == (char*)table->unk18)  // end-of-chain sentinel
            return 0;
    }
    return node->unk08;
}

// sub_1401ceb70  name: TESFile::InitRangeIterator  // src: GUESS (confidence: low) (writes begin twice, end at +0x10, zero flag at +0x18, returns state; iterator-like init)
// sub_1401ceb70: initializes a 0x1A-byte iterator/range state structure
void* TESFile::InitRangeIterator(u64 begin /* src: GUESS (low) */, u64 end /* src: GUESS (low) */) {
    SKD_FN(1401ceb70);
    Struct_1401ceb70_state* state /* src: GUESS (medium) */ = (Struct_1401ceb70_state*)this;
    state->unk00 = begin;
    state->unk08 = begin;
    state->unk10 = end;
    state->unk18 = 0;
    return state;  // src: GUESS (low)
}

// sub_1401ce5b0  name: TESFile::GetActive  // src: FO4_PDB (TESFile::GetActive; confidence: medium; stands at the same place in 1 paired function; size 1.0)
bool TESFile::GetActive() {
    SKD_FN(1401ce5b0);
    char* a = (char*)this;
    return ((*(unsigned char*)&((TESFile*)a)->recordFlags >> 3) & 1) != 0;
}
