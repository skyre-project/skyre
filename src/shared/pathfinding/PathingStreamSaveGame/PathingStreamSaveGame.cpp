// PathingStreamSaveGame: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PathingStreamSaveGame.h
#include "polymorphic_object.h"
#include "types/BSPathingRequest.h"
#include "types/IMovementPlayIdleResult.h"
#include "types/PathingStreamSaveGame.h"
#include <stdint.h>
#include "types/PathingRequest.h"
#include <intrin.h>
#include <windows.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block

namespace {
// Struct_1407ac750_unk28_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407ac750_unk28_el {
    void* unk00;                        // 00
    char* unk08;                        // 08
};
static_assert(sizeof(Struct_1407ac750_unk28_el) == 0x10, "Struct_1407ac750_unk28_el layout");
}

// Opaque_1407ac610_key: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407ac610_key;

namespace {
// Struct_1407ac750_threadCtx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407ac750_threadCtx {
    unsigned char _pad_0[0x20];
    unsigned char solutionMap[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
    Struct_1407ac750_unk28_el* entries;   // 28  src: GUESS (medium)
    unsigned char _pad_30[0x8];
    unsigned int count;  // 38  src: GUESS (low)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_1407ac750_threadCtx) == 0x40, "Struct_1407ac750_threadCtx layout");
}

namespace {
// Struct_1407ac750_keyCopy: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407ac750_keyCopy {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
    unsigned char _pad_C[0x4];
    void* unk10;  // 10
    unsigned char _pad_18[0x68];
    unsigned int unk80;  // 80
    unsigned char _pad_84[0x4];
    unsigned int unk88;                 // 88
    unsigned int unk8C;                 // 8C
    void* unk90;                        // 90
    unsigned char _pad_98[0x8];
    unsigned int unkA0;  // A0
    unsigned char _pad_A4[0x4];
    unsigned char unkA8;                // A8
    unsigned char unkA9;                // A9
    unsigned char _pad_AA[0x6];
};
static_assert(sizeof(Struct_1407ac750_keyCopy) == 0xB0, "Struct_1407ac750_keyCopy layout");
}

#include "skd_ints.h"
#include "global_names.h"  // global names
namespace {
struct Struct_1407ac8a0_handle;
// Struct_1407ac8a0_handle_vtbl: the vtable of Struct_1407ac8a0_handle as this function uses it (slot 2 = activate); src: SHAPE (class not known)
struct Struct_1407ac8a0_handle_vtbl {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void (*unk10)(Struct_1407ac8a0_handle* self, Struct_1407ac8a0_handle* arg, u64 index);  // 10
};
// Struct_1407ac8a0_handle: a record only this function uses (the handle object found in the key table); fields as it accesses them (unk<offset>), size is the known prefix; src: SHAPE (class not known)
struct Struct_1407ac8a0_handle {
    Struct_1407ac8a0_handle_vtbl* unk00;  // 00
};
static_assert(sizeof(Struct_1407ac8a0_handle) == 0x8, "Struct_1407ac8a0_handle layout");
// Struct_1407ac8a0_entry: a record only this function uses (one 0x10-byte key-table entry: key, handle object); fields as it accesses them (unk<offset>), size is the known prefix; src: SHAPE (class not known)
struct Struct_1407ac8a0_entry {
    IMovementPlayIdleResult* key;     // 00  key  src: GUESS (medium)
    Struct_1407ac8a0_handle* handle;     // 08  handle object  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407ac8a0_entry) == 0x10, "Struct_1407ac8a0_entry layout");
}
namespace {
// Struct_1407ac8a0_pathCtx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407ac8a0_pathCtx {
    unsigned char _pad_0[0x40];
    unsigned char idleResultCache[0x8];           // 40  src: GUESS (medium)
    Struct_1407ac8a0_entry* entryTable;      // 48  src: GUESS (low)
    unsigned char _pad_50[0x8];
    unsigned int count;  // 58  src: GUESS (low)
    unsigned char _pad_5C[0x4];
};
static_assert(sizeof(Struct_1407ac8a0_pathCtx) == 0x60, "Struct_1407ac8a0_pathCtx layout");
}
extern "C" unsigned int DAT_14324feb8;
extern "C" int BSCRC32_GenerateCRC_e2240(unsigned* out, const char* s, int mode);  // 140ce2240
extern "C" void BGSSaveGameBuffer_SaveDataEndian(char* buf, const void* src, unsigned n, unsigned elementSize, unsigned flags);  // 140639f00
extern "C" void BGSSaveGameBuffer_SaveFormID_39a80(void* a, void* b, int c);  // 140639a80
extern "C" void BGSSaveGameBuffer_SaveString(char* buf, const char* s, unsigned flags);  // 140639b90
extern "C" unsigned _tls_index;
extern "C" void PathingDataMap_SetValue(void* table, void** key, void** val);  // 1407acf60
namespace {
struct RefObj {
    void (**vtbl)(RefObj*, unsigned);
    volatile long refCount;
};

struct RefGuard {
    RefObj* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            p->vtbl[0](p, 1);
        }
    }
};

struct Pair {
    void* first;
    RefObj* second;
};

struct Table {
    void* pad0;
    Pair* data;
    void* pad10;
    unsigned size;
};
}
extern "C" unsigned int DAT_14369a278;
extern "C" unsigned int BSPathingSolution_GetType(void*);  // 1411d78b0
extern "C" void BSPathingSolution_Write(void*, PathingStreamSaveGame*);  // 1411d7720
extern "C" void sub_1407ad0c0(char*, void*, void*);
extern "C" void BSPathingSolution_dtor(char* self);  // 1411d7300
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
// Releases one reference on an entry; destroys it when the count drops to zero.
struct HeldRef {
    char* obj;
    ~HeldRef() {
        if (obj && _InterlockedExchangeAdd((volatile long*)obj, -1) == 1) {
            BSPathingSolution_dtor(obj);
            operator_delete_sized(obj, 0xb0);
        }
    }
};
}
extern "C" void PathingCache_GetOrAddEntry(char* self, long long* key, long long* src);  // 1407ad240
namespace {
struct RelGuard {
    char* p;
    // releases the acquired handle on scope exit, if it reports it is done
    __forceinline ~RelGuard() {
        if (p && !(*(int (**)(void*))(*(char**)p + 0x18))(p))
            ((PolymorphicObject*)p)->DeletingDtor(1);
    }
};
}
extern "C" char DAT_14192fa38[];
extern "C" char DAT_1419327b0[];
struct BGSSaveGameBuffer;

// sub_1407ac2d0  name: PathingStreamSaveGame::GetType  // src: FO4_PDB (PathingStreamSaveGame::GetType, vtable sim 0.87)
// sub_1407ac2d0: lazy-init global DAT_14324feb8 via sub_140ce2240("PathingStreamSaveGame", 0) if zero; return it.
unsigned int PathingStreamSaveGame::GetTypeId() {
    SKD_FN(1407ac2d0);
    if (PathingStreamSaveGame_GetClassType_icrc == 0) {
        BSCRC32_GenerateCRC_e2240(&PathingStreamSaveGame_GetClassType_icrc, "PathingStreamSaveGame", 0);
    }
    return PathingStreamSaveGame_GetClassType_icrc;
}

// sub_1407ac350  name: PathingStreamSaveGame::DoWrite  // src: FO4_PDB (PathingStreamSaveGame::DoWrite, grow rv6 G2)
char PathingStreamSaveGame::WriteByte(char value /* src: GUESS (medium) */) {
    SKD_FN(1407ac350);
    // Pass the value's address with count 1 to the save buffer's endian-aware writer.
    typedef void (*Fn5)(char*, const void*, unsigned, unsigned, unsigned);
    ((Fn5)BGSSaveGameBuffer_SaveDataEndian)((char*)this->saveGameBuffer, &value, 1u, 1u, 0u);
    return 1;
}

// sub_1407ac390  name: PathingStreamSaveGame::DoWrite  // src: FO4_PDB (PathingStreamSaveGame::DoWrite, grow rv6 G2)
// sub_1407ac390: cloned from sub_1407ac350 (same instruction shape; address references re-pointed by shapeclone.py)
char PathingStreamSaveGame::WriteBool(char value /* src: GUESS (medium) */) {
    SKD_FN(1407ac390);
    typedef void (*Fn5)(char*, const void*, unsigned, unsigned, unsigned);
    // Writes one byte to the save buffer via BGSSaveGameBuffer::SaveDataEndian.
    ((Fn5)BGSSaveGameBuffer_SaveDataEndian)((char*)this->saveGameBuffer, &value, 1u, 1u, 0u);
    return 1;
}

// sub_1407ac3d0  name: PathingStreamSaveGame::DoWrite  // src: FO4_PDB (PathingStreamSaveGame::DoWrite, grow rv6 G2)
// sub_1407ac3d0: cloned from sub_1407ac350 (same instruction shape; address references re-pointed by shapeclone.py)
char PathingStreamSaveGame::DoWrite_1407ac3d0(char value /* src: GUESS (medium) */) {
    SKD_FN(1407ac3d0);
    typedef void (*Fn5)(char*, const void*, unsigned, unsigned, unsigned);
    ((Fn5)BGSSaveGameBuffer_SaveDataEndian)((char*)this->saveGameBuffer, &value, 1u, 1u, 0u);
    return 1;
}

// sub_1407ac410  name: PathingStreamSaveGame::DoWrite  // src: FO4_PDB (PathingStreamSaveGame::DoWrite, grow rv6 G2)
// sub_1407ac410: cloned from sub_1407ac450 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1407ac410: forwards a 16-bit value (by address, len 2) to sub_140639f00 via this->+8; returns 1.
char PathingStreamSaveGame::WriteInt16(short value /* src: GUESS (medium) */) {
    SKD_FN(1407ac410);
    // SaveDataEndian is called through a wider prototype; the extra args are passed as-is.
    ((void (*)(char*, const void*, unsigned, unsigned, int))&BGSSaveGameBuffer_SaveDataEndian)(
        (char*)this->saveGameBuffer, &value, 2u, 2u, 0);
    return 1;
}

// sub_1407ac450  name: PathingStreamSaveGame::DoWrite  // src: FO4_PDB (PathingStreamSaveGame::DoWrite, grow rv6 G2)
// sub_1407ac450: forwards a 16-bit value (by address, len 2) to sub_140639f00 via this->+8; returns 1.
char PathingStreamSaveGame::WriteInt16Raw(short value /* src: GUESS (medium) */) {
    SKD_FN(1407ac450);
    ((void (*)(char*, const void*, unsigned, unsigned, int))&BGSSaveGameBuffer_SaveDataEndian)(
        (char*)this->saveGameBuffer, &value, 2u, 2u, 0);
    return 1;
}

// sub_1407ac490  name: PathingStreamSaveGame::DoWrite  // src: FO4_PDB (PathingStreamSaveGame::DoWrite, grow rv6 G2)
// sub_1407ac490: writes a 32-bit int to stream at +8 via sub_140639f00
bool PathingStreamSaveGame::WriteInt(int value /* src: GUESS (medium) */) {
    SKD_FN(1407ac490);
    // Writes the 4-byte value through the buffer stored at this->unk08.
    typedef void (*WriteFn)(char*, const void*, unsigned, unsigned, unsigned);
    ((WriteFn)BGSSaveGameBuffer_SaveDataEndian)((char*)this->saveGameBuffer, &value, 4u, 4u, 0u);
    return true;
}

// sub_1407ac510  name: PathingStreamSaveGame::DoWrite  // src: FO4_PDB (PathingStreamSaveGame::DoWrite, grow rv6 G2)
// sub_1407ac510: cloned from sub_1407ac550 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1407ac510: forwards a1->+8 and &a2 (8 bytes) to sub_140639f00 with 5 args, returns 1
char PathingStreamSaveGame::DoWrite(int64_t value /* src: GUESS (medium) */) {
    SKD_FN(1407ac510);
    typedef void (*Fn5)(char*, const void*, unsigned, unsigned, unsigned);
    ((Fn5)BGSSaveGameBuffer_SaveDataEndian)((char*)this->saveGameBuffer, &value, 8u, 8u, 0u);
    return 1;
}

// sub_1407ac550  name: PathingStreamSaveGame::DoWrite  // src: FO4_PDB (PathingStreamSaveGame::DoWrite, grow rv6 G2)
// sub_1407ac550: forwards a1->+8 and &a2 (8 bytes) to sub_140639f00 with 5 args, returns 1
char PathingStreamSaveGame::DoWrite(PathingRequest* value /* src: GUESS (low) */) {
    SKD_FN(1407ac550);
    // Passes the 8-byte value by address to the save buffer writer.
    typedef void (*Fn5)(char*, const void*, unsigned, unsigned, unsigned);
    ((Fn5)BGSSaveGameBuffer_SaveDataEndian)((char*)this->saveGameBuffer, &((int64_t)value), 8u, 8u, 0u);
    return 1;
}

// sub_1407ac590  name: PathingStreamSaveGame::DoWrite  // src: FO4_PDB (PathingStreamSaveGame::DoWrite, grow rv6 G2)
// sub_1407ac590: passes &arg (float home slot) + 4 to sub_140639f00 via this->+8; returns 1
char PathingStreamSaveGame::WriteFloat(float value /* src: GUESS (low) */) {
    SKD_FN(1407ac590);
    typedef void (*Fn5)(char*, const void*, unsigned, unsigned, unsigned);
    ((Fn5)BGSSaveGameBuffer_SaveDataEndian)((char*)this->saveGameBuffer, &value, 4u, 4u, 0u);
    return 1;
}

// sub_1407ac5d0  name: PathingStreamSaveGame::DoWriteNumericID  // src: FO4_PDB (PathingStreamSaveGame::DoWriteNumericID, vtable sim 1.00)
// sub_1407ac5d0: forwards this->+8 and arg2 to sub_140639a80 with flag 0, returns 1
// callee is BGSSaveGameBuffer::SaveFormID per known names; +8 is the buffer
char PathingStreamSaveGame::DoWriteNumericID(void* context /* src: GUESS (low) */) {
    SKD_FN(1407ac5d0);
    BGSSaveGameBuffer_SaveFormID_39a80(this->saveGameBuffer, context, 0);
    return 1;
}

// sub_1407ac5f0  name: PathingStreamSaveGame::DoWrite  // src: FO4_PDB (PathingStreamSaveGame::DoWrite, vtable sim 0.67)
// sub_1407ac5f0: calls sub_140639b90(this->+8 buffer, *a2, 0) and returns 1.
char PathingStreamSaveGame::DoWrite(char** arText /* name src: FO4_PDB */) {
    SKD_FN(1407ac5f0);
    // Second callee argument is 0; the callee is declared with two parameters, so it is cast here.
    ((void (*)(char*, const char*, int))BGSSaveGameBuffer_SaveString)((char*)this->saveGameBuffer, *arText, 0);
    return 1;
}

// sub_1407ac610  name: PathingStreamSaveGame::DoWritePathingRequest  // src: LE_MAP (by vtable slot, confidence: medium: slot 0xc of BSPathingStreamWrite; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// sub_1407ac610: TLS +0x690 object table lookup/serialize with refcount guard
bool PathingStreamSaveGame::DoWritePathingRequest(void** keyRef /* src: GUESS (medium) */) {
    SKD_FN(1407ac610);
    ModuleTlsBlock* tls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[_tls_index];  // src: GUESS (medium) TLS block of current thread
    Table* tbl = (Table*)tls->pathingStreamScrapMaps;  // src: GUESS (medium) per-thread object table
    Opaque_1407ac610_key* key = (Opaque_1407ac610_key*)*keyRef;  // src: GUESS (medium) lookup key
    Opaque_1407ac610_key* keyCopy = key;  // src: GUESS (medium) copy of key passed by address to insert

    ((void (*)(void*, void*))(*(const PathingStreamSaveGame_vtbl**)this)->DoWrite_2)(this, key);

    RefGuard guard;  // src: GUESS (medium) releases found entry's refcount on exit
    RefObj* held = nullptr;  // src: GUESS (medium) entry object holding a reference

    if (key) {
        unsigned idx = 0xFFFFFFFFu;  // src: GUESS (high) 0xFFFFFFFF = not found
        unsigned count = tbl->size;  // src: GUESS (medium) number of table entries
        unsigned i = 0;  // src: GUESS (high) loop index
        if (count) {
            do {
                if (idx != 0xFFFFFFFFu)
                    break;
                if (tbl->data[i].first == key)
                    idx = i;
                ++i;
            } while (i < count);

            if (idx != 0xFFFFFFFFu) {
                RefObj* obj = tbl->data[idx].second;  // src: GUESS (medium) found entry object
                if (obj) {
                    held = obj;
                    _InterlockedIncrement(&obj->refCount);
                    guard.p = obj;
                }
                goto done;
            }
        }

        if (*keyRef) {
            unsigned keyHash = ((BSPathingRequest*)(*keyRef))->GetType();  // src: GUESS (low) value from key virtual call
            this->DoWrite_4(keyHash);
            ((BSPathingRequest*)(*keyRef))->Write(this);
        } else {
            this->DoWrite_4(0);
        }
        PathingDataMap_SetValue(tbl, (void**)&keyCopy, keyRef);
    }

done:
    if (held && _InterlockedExchangeAdd(&held->refCount, -1) == 1) {
        ((PolymorphicObject*)guard.p)->DeletingDtor(1);
    }
    guard.p = nullptr;
    return true;
}

// sub_1407ac750  name: PathingStreamSaveGame::DoWritePathingSolution  // src: LE_MAP (by vtable slot, confidence: medium: slot 0xd of BSPathingStreamWrite; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// sub_1407ac750: look up refcounted entry keyed by *a2 in TLS table, dispatch callbacks, release ref on exit.
char PathingStreamSaveGame::DoWritePathingSolution(void** key /* src: GUESS (medium) */) {
    SKD_FN(1407ac750);
    HeldRef heldRef;  // src: GUESS (medium)
    heldRef.obj = nullptr;
    char* tls = (char*)__readgsqword(0x58);  // src: GUESS (medium)
    // per-thread context object stored in the TLS slot
    Struct_1407ac750_threadCtx* threadCtx = (Struct_1407ac750_threadCtx*)*(char**)(*(char**)(tls + (unsigned long long)g_tls_index * 8) + 0x690);  // src: GUESS (low)
    Struct_1407ac750_keyCopy* keyValue = (Struct_1407ac750_keyCopy*)*key;  // src: GUESS (medium)
    Struct_1407ac750_keyCopy* keyCopy = keyValue;  // src: GUESS (medium)
    ((void (*)(char*, void*))(*(const PathingStreamSaveGame_vtbl**)this)->DoWrite_2)((char*)this, keyValue);
    if (keyValue) {
        unsigned int foundIdx = 0xFFFFFFFFu;  // src: GUESS (medium)
        unsigned int scan = 0;  // src: GUESS (medium)
        unsigned int count = threadCtx->count;  // src: GUESS (medium)
        bool miss = true;  // src: GUESS (medium)
        if (count) {
            while (foundIdx == 0xFFFFFFFFu) {
                if (keyValue == threadCtx->entries[(unsigned long long)scan].unk00)
                    foundIdx = scan;
                scan = scan + 1;
                if (scan >= count)
                    break;
            }
            if (foundIdx != 0xFFFFFFFFu) {
                miss = false;
                // take a reference on the found entry; released by HeldRef on exit
                char* entry = threadCtx->entries[(unsigned long long)foundIdx].unk08;  // src: GUESS (medium)
                if (entry) {
                    heldRef.obj = entry;
                    _InterlockedIncrement((volatile long*)entry);
                }
            }
        }
        if (miss) {
            if (*key) {
                // GetPathingSolutionTypeId yields the hash for the key
                unsigned int hash = BSPathingSolution_GetType(*key);  // src: GUESS (low)
                ((void (*)(char*, unsigned int))(*(const PathingStreamSaveGame_vtbl**)this)->DoWrite_4)((char*)this, hash);
                BSPathingSolution_Write(*key, this);
            } else {
                ((void (*)(char*, void*))(*(const PathingStreamSaveGame_vtbl**)this)->DoWrite_4)((char*)this, nullptr);
            }
            sub_1407ad0c0((char*)&threadCtx->solutionMap, &keyCopy, key);
        }
    }
    return 1;
}

// sub_1407ac8a0  name: PathingStreamSaveGame::DoWritePlayIdleResult  // src: LE_MAP (by vtable slot, confidence: medium: slot 0xe of BSPathingStreamWrite; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
char PathingStreamSaveGame::DoWritePlayIdleResult(long long* keyPtr /* src: GUESS (medium) */) {
    SKD_FN(1407ac8a0);
    Struct_1407ac8a0_pathCtx* pathCtx = (Struct_1407ac8a0_pathCtx*)*(char**)(*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x690);  // src: GUESS (low)
    IMovementPlayIdleResult* key = *(IMovementPlayIdleResult**)keyPtr;  // src: GUESS (medium)
    IMovementPlayIdleResult* keyCopy = key;  // src: GUESS (medium)
    ((void (*)(void*, void*))(*(const PathingStreamSaveGame_vtbl**)this)->DoWrite_2)(this, key);
    RelGuard g = {0};
    if (key) {
        unsigned int foundIdx = 0xFFFFFFFF;  // src: GUESS (medium)
        unsigned int count = pathCtx->count;  // src: GUESS (medium)
        u64 i = 0;  // src: GUESS (medium)
        if (count) {
            // linear search of the key table for a matching entry
            while (foundIdx == 0xFFFFFFFF) {
                if (key == ((Struct_1407ac8a0_entry*)((char*)pathCtx->entryTable + 0x10 * (unsigned int)i))->key)
                    foundIdx = i;
                i = (unsigned int)(i + 1);
                if ((unsigned int)i >= count) {
                    if (foundIdx == 0xFFFFFFFF)
                        goto LABEL_10;
                    break;
                }
            }
            {
                Struct_1407ac8a0_entry* entryTable = pathCtx->entryTable;  // src: GUESS (medium)
                u64 entryOff = 0x10ULL * foundIdx;  // src: GUESS (medium) (byte offset kept: indexing the entry array directly schedules differently)
                Struct_1407ac8a0_handle* handle = ((Struct_1407ac8a0_entry*)((char*)entryTable + entryOff))->handle;  // src: GUESS (medium)
                if (handle) {
                    g.p = (char*)handle;
                    handle->unk00->unk10(handle, handle, i);
                }
            }
        } else {
        LABEL_10:
            // key not present: insert via the table helper
            PathingCache_GetOrAddEntry((char*)&pathCtx->idleResultCache, (long long*)&keyCopy, keyPtr);
        }
    }
    return 1;
}

// sub_1407acaf0  name: PathingStreamSaveGame::`scalar deleting destructor'  // src: FO4_PDB (PathingStreamSaveGame::`scalar deleting destructor', vtable sim 0.73)
// BSPathingStreamWrite scalar deleting dtor: set vtable, free if flag bit 0 set, return this.
PathingStreamSaveGame* PathingStreamSaveGame::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407acaf0);
    (*(void**)this) = BSPathingStreamWrite_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}

// sub_1407ac310  name: PathingStreamSaveGame::GetClassType  // src: FO4_PDB (PathingStreamSaveGame::GetClassType, tufill sim 0.87)
// sub_1407ac310: lazily initialises dword_14324FEB8 via sub_140ce2240("PathingStreamSaveGame", 0) and returns it.
// static
unsigned int PathingStreamSaveGame::GetClassType() {
    SKD_FN(1407ac310);
    unsigned int cached = PathingStreamSaveGame_GetClassType_icrc;  // src: GUESS (medium)
    if (!PathingStreamSaveGame_GetClassType_icrc) {
        // First call: the global is still zero, so ask the registry for the id and return the stored result.
        BSCRC32_GenerateCRC_e2240(&PathingStreamSaveGame_GetClassType_icrc, str_PathingStreamSaveGame, 0);
        return PathingStreamSaveGame_GetClassType_icrc;
    }
    return cached;  // src: GUESS (low)
}

// sub_1407ac4d0  name: PathingStreamSaveGame::DoWrite  // src: FO4_PDB (PathingStreamSaveGame::DoWrite, grow rv6 G2)
// sub_1407ac4d0: writes a 32-bit value to the underlying BGSSaveGameBuffer at +0x8
bool PathingStreamSaveGame::DoWrite_1407ac4d0(unsigned int numberToWrite /* src: GUESS (medium) */) {
    SKD_FN(1407ac4d0);
    typedef void (*SaveDataEndianFn)(BGSSaveGameBuffer*, const void*, unsigned, unsigned, unsigned);
    ((SaveDataEndianFn)BGSSaveGameBuffer_SaveDataEndian)(this->saveGameBuffer, &numberToWrite, 4, 4, 0);
    return true;
}
