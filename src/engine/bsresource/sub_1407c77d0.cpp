// name: LoadBSResponseFromTxt  // src: GUESS (confidence: medium) (opens "<name>.txt" via BinaryStream, parses key/value lines, builds a ResponseObj into outRef)
// sub_1407c77d0: loads a BSResponse<BSFixedStringCI,Actor,BSFixedStringCI,DoNothingUnhandledPolicy> from a .txt file
#include "polymorphic_object.h"
#include "types/NiBinaryStream.h"
#include "types/BSResource__StreamBase.h"
#include "types/Struct_140be0b90.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include <intrin.h>
#include <new>
#include "global_names.h"  // global names
struct BSResourceNiBinaryStream;
struct MemoryManager;

typedef uint32_t u32;

namespace {
struct RCObj {
    void (**vtbl)(void*, ...);
    uint32_t pad08;
    uint32_t pad0C;
    volatile long refFlags;
};
}

using ::RCObj;

extern "C" bool BSString_Assign_9ebc0(void* self, const char* src, unsigned int want);  // 14019ebc0
extern "C" void* BSString_Append_bacf0(void* self, const char* src);  // 1403bacf0
extern "C" long long BSResource_ClearEntryArray_c8140(void* a1);  // 1407c8140
extern "C" long long sub_1407c8800(void* self, const void* key, void* out);
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" bool BSFixedString_EqualsNoCase(const void* a, const char* b);  // 140eb1280
extern "C" bool BShkbUtils_BuildResourcePath(const char* dirPath, const void* src, void* outPath);  // 140ec0e50
extern "C" unsigned int BSResource_OpenFileAtLocation(const void* loc, void* pout, bool flag, void* context);  // 140eceac0
extern "C" BSResourceNiBinaryStream* BSResourceNiBinaryStream_ctor_012f0(BSResourceNiBinaryStream* self, void* stream, char writeMode, char buffered);  // 140f012f0
extern "C" void BSResourceNiBinaryStream_dtor_014c0(void* self);  // 140f014c0
extern "C" unsigned int BSResourceNiBinaryStream_GetLine(BSResourceNiBinaryStream* self, void* dst, int maxLen, int terminator);  // 140f01720

extern "C" void* BSFixedString_ctor_4c4c0(void* self, const char* str);  // 14034c4c0
extern "C" char* StripTrailingWhitespace(void* str);  // 140ce7730
extern "C" void* BSTScatterTable_InsertOrAssign_c7cb0(void* table, void* key, void* val, void* out);  // 1407c7cb0
extern "C" long long BSTHashMap_ctor(void* dst, void* src);  // 1407c7eb0

extern "C" char* DAT_143250838;
extern "C" char* DAT_143252080;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_141b58020[];
extern "C" char DAT_1420b8aec[];
extern "C" void* vtbl_141937b18[];

namespace {

struct RefObj {
    void (**vtbl)(void*, int);
    volatile long refCount;
};

struct ScatterEntry {
    unsigned long long key;
    RefObj* val;
    ScatterEntry* next;
};

struct ScatterTable {
    uint64_t pad00;
    uint32_t pad08;
    uint32_t capacity;
    uint32_t freeCount;
    uint32_t lastFree;
    ScatterEntry* sentinel;
    uint64_t pad20;
    ScatterEntry* entries;
};

struct FixedStr {
    const char* data;
    __forceinline FixedStr(const char* s) {
        BSFixedString_ctor_4c4c0(this, s);
    }
    __forceinline ~FixedStr() {
        BSFixedString_Release(this);
    }
};

struct BinaryStream {
    long long data[7];
    __forceinline BinaryStream(RCObj** stream, char a3, char a4) {
        BSResourceNiBinaryStream_ctor_012f0((BSResourceNiBinaryStream*)data, stream, a3, a4);
    }
    __forceinline ~BinaryStream() {
        BSResourceNiBinaryStream_dtor_014c0(data);
    }
    __forceinline bool isValid() {
        typedef bool (*Fn)(void*);
        Fn* vt = reinterpret_cast<Fn*>(data[0]);
        return ((bool (*)(void*))(*(const NiBinaryStream_vtbl**)data)->good)(data);  // class: GUESS (confidence: medium) (read, not recorded)
    }
    __forceinline void closeStream(RCObj* s) {
        _m_prefetchw(&s->refFlags);
        long v;
        do {
            v = s->refFlags;
        } while (v != _InterlockedCompareExchange(&s->refFlags, v & ~0xEL, v));
        ((void (*)(void*))(*(const BSResource__StreamBase_vtbl**)s)->DoClose)(s);  // class: GUESS (confidence: medium) (read, not recorded)
    }
};

struct LocalTableWrap {
    uint64_t pad00;
    ScatterTable table;
    __forceinline LocalTableWrap() {
        table.capacity = 0;
        table.freeCount = 0;
        table.lastFree = 0;
        table.sentinel = reinterpret_cast<ScatterEntry*>(g_BSResponse_LoadTable_data);
        table.pad20 = 0;
        table.entries = nullptr;
    }
    __forceinline ~LocalTableWrap() {
        BSResource_ClearEntryArray_c8140(&table.pad08);
    }
};

struct StreamPtrGuard {
    RCObj* p;
    __forceinline StreamPtrGuard() : p(nullptr) {}
    __forceinline ~StreamPtrGuard() {
        RCObj* s = p;
        if (s) {
            long v = s->refFlags;
            long old, next;
            do {
                old = v;
                next = v - 0x1000;
                v = _InterlockedCompareExchange(&s->refFlags, next, v);
            } while (v != old);
            if ((next & 0xFFFFF000) == 0) {
                ((PolymorphicObject*)s)->DeletingDtor(1);
            }
        }
    }
};

struct RefPtr {
    RefObj* p;
    __forceinline RefPtr() : p(nullptr) {}
    __forceinline ~RefPtr() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};

struct ResponseObj {
    void* vtbl;
    uint32_t refCount;
    uint32_t pad0C;
    char table[0x30];
    RefObj* backup;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline ResponseObj(LocalTableWrap* src, RefObj* bk) {
        refCount = 0;
        vtbl = vtbl_141937b18;
        // retail passes the table base (rsp+0x60: capacity +0xC, free +0x10, entries +0x28), i.e. &src->table,
        // not the wrapper (whose +0xC/+0x10 are the table's uninitialised head -> garbage-sized copy / OOM)
        BSTHashMap_ctor(table, &src->table);
        backup = bk;
        if (bk) {
            _InterlockedIncrement(&bk->refCount);
        }
    }
};

}  // namespace

extern "C" bool sub_1407c77d0(const void** srcName /* src: GUESS (medium) */,
                              ScatterTable** tableSlot /* src: GUESS (low) */,
                              RefObj** outRef /* src: GUESS (medium) */) {
    struct PathBuf {
        char buf[0x108];
        const char* ptr;
        int len;
    } path;

    path.ptr = nullptr;
    path.len = 0;
    BSString_Assign_9ebc0(path.buf, g_strMeshesResponses, 0);

    const char* defaultPath = str_Empty_19;  // src: GUESS (medium)
    const char* pathName = defaultPath;  // src: GUESS (medium)
    if (path.ptr)
        pathName = path.ptr;
    BShkbUtils_BuildResourcePath(pathName, *srcName, path.buf);
    BSString_Append_bacf0(path.buf, ".txt");

    bool loaded = false;  // src: GUESS (high)
    StreamPtrGuard streamPtr;
    if (path.ptr)
        defaultPath = path.ptr;

    if (!BSResource_OpenFileAtLocation(defaultPath, &streamPtr.p, false, nullptr)) {
        BinaryStream bstream(&streamPtr.p, 1, 0);
        if (bstream.isValid()) {
            LocalTableWrap localMap;
            RefPtr backupResp;
            char* strtokCtx = nullptr;  // src: GUESS (high)
            char line[0x400];

            while (BSResourceNiBinaryStream_GetLine((BSResourceNiBinaryStream*)bstream.data, line, 0x400, 0xA)) {
                if (line[0] == '\r')
                    continue;
                char* keyTok = strtok_s(line, " : ", &strtokCtx);  // src: GUESS (high)
                if (!keyTok)
                    continue;
                char* valTok = strtok_s(nullptr, "\n", &strtokCtx);  // src: GUESS (high)
                FixedStr keyStr(keyTok);
                FixedStr valStr(StripTrailingWhitespace(valTok + 2));

                if (BSFixedString_EqualsNoCase(&keyStr.data, "BackupResponse")) {
                    ScatterTable* backupTbl = *tableSlot;  // src: GUESS (medium)
                    unsigned keyHash = 0;  // src: GUESS (medium)
                    BSCRC32_CRC_8Bytes(&keyHash, reinterpret_cast<unsigned long long>(valStr.data));
                    ScatterEntry* entries = backupTbl->entries;
                    if (entries) {
                        ScatterEntry* node = &entries[keyHash & (backupTbl->capacity - 1)];  // src: GUESS (medium)
                        if (node->next) {
                            while (node->key != reinterpret_cast<unsigned long long>(valStr.data)) {
                                node = node->next;
                                if (node == backupTbl->sentinel)
                                    goto next_line;
                            }
                            RefObj* found = node->val;
                            RefObj* old = backupResp.p;
                            if (found != old) {
                                if (found)
                                    _InterlockedIncrement(&found->refCount);
                                backupResp.p = found;
                                if (old && _InterlockedExchangeAdd(&old->refCount, -1) == 1) {
                                    ((PolymorphicObject*)old)->DeletingDtor(1);
                                }
                            }
                        }
                    }
                } else {
                    RefPtr respVal;
                    if (sub_1407c8800(g_pBSTObjectDictionary_2, &valStr.data, &respVal.p)) {
                        RefObj* existing = nullptr;
                        RefPtr existingGuard;
                        unsigned keyHash = 0;  // src: GUESS (medium)
                        BSCRC32_CRC_8Bytes(&keyHash, reinterpret_cast<unsigned long long>(keyStr.data));
                        ScatterEntry* entries = localMap.table.entries;
                        if (entries) {
                            ScatterEntry* node = &entries[keyHash & (localMap.table.capacity - 1)];  // src: GUESS (medium)
                            if (node->next) {
                                while (node->key != reinterpret_cast<unsigned long long>(keyStr.data)) {
                                    node = node->next;
                                    if (node == localMap.table.sentinel)
                                        goto insert_entry;
                                }
                                RefObj* v = node->val;
                                if (v) {
                                    existing = v;
                                    _InterlockedIncrement(&v->refCount);
                                    existingGuard.p = v;
                                }
                            }
                        }
                    insert_entry:
                        char dummyOut[24];
                        BSTScatterTable_InsertOrAssign_c7cb0(&localMap.table.pad08, &keyStr.data, &respVal.p, dummyOut);
                        (void)existing;
                    }
                }
            next_line:;
            }

            ResponseObj* newObj = new ResponseObj(&localMap, backupResp.p);
            RefObj* newRef = reinterpret_cast<RefObj*>(newObj);
            RefObj* oldOut = *outRef;
            if (newRef != oldOut) {
                if (newRef)
                    _InterlockedIncrement(&newRef->refCount);
                *outRef = newRef;
                if (oldOut && _InterlockedExchangeAdd(&oldOut->refCount, -1) == 1) {
                    ((PolymorphicObject*)oldOut)->DeletingDtor(1);
                }
            }
            loaded = true;
        }
        bstream.closeStream(streamPtr.p);
    }
    return loaded;  // src: GUESS (low)
}
