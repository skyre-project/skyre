// name: BSResponse::LoadTable  // src: GUESS (confidence: medium) (builds "<name>.txt" path, opens stream, parses key/value lines into a scatter map, allocates a 0x48-)
// sub_1407c7370: loads BSResponse table from text stream
#include "types/BSResponse.h"
#include "polymorphic_object.h"
#include "types/Struct_140be0b90.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct BSResourceNiBinaryStream;
struct MemoryManager;

namespace {
// Struct_1407c7370_mem: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407c7370_mem {
    unsigned char _pad_0[0x10];
    unsigned char responseMap[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407c7370_mem) == 0x18, "Struct_1407c7370_mem layout");
}

typedef uint32_t u32;
struct ScatterTable;
struct RefTarget;
struct RCObj;

extern "C" bool BSString_Assign_9ebc0(void* self, const char* src, unsigned int want);  // 14019ebc0
extern "C" bool BShkbUtils_BuildResourcePath(const char* dirPath, const void* src, void* outPath);  // 140ec0e50
extern "C" void* BSString_Append_bacf0(void* self, const char* src);  // 1403bacf0
extern "C" unsigned int BSResource_OpenFileAtLocation(const void* loc, void* pout, bool flag, void* context);  // 140eceac0
extern "C" BSResourceNiBinaryStream* BSResourceNiBinaryStream_ctor_012f0(BSResourceNiBinaryStream* self, void* stream, char writeMode, char buffered);  // 140f012f0
extern "C" void BSResourceNiBinaryStream_dtor_014c0(void* self);  // 140f014c0
extern "C" unsigned int BSResourceNiBinaryStream_GetLine(BSResourceNiBinaryStream* self, void* dst, int maxLen, int terminator);  // 140f01720
extern "C" void* BSFixedString_ctor_4c4c0(void* out, const char* str);  // 14034c4c0
extern "C" char* StripTrailingWhitespace(void* str);  // 140ce7730
extern "C" bool BSFixedString_EqualsNoCase(const void* a, const char* b);  // 140eb1280
extern "C" bool sub_1407c8730(void* self, void* a2, void* a3);
extern "C" long long sub_1407c8800(void* self, const void* key, void* out);
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" bool BSTScatterTable_InsertOrAssign_c7cb0(void* self, void* keyPtr, void* valPtr);  // 1407c7cb0
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" long long BSTHashMap_ctor(void* dst, void* src);  // 1407c7eb0
extern "C" long long BSResource_ClearEntryArray_c8140(void* a1);  // 1407c8140

extern "C" const char* DAT_143250838;
extern "C" char DAT_141b58020;
extern "C" char DAT_1420b8aec[];
extern "C" void* DAT_143243330;
extern "C" char* DAT_143252080;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" void* vtbl_141937b18;

struct RefTarget {
    void (**vftable)(RefTarget*, uint32_t);
    volatile long refCount;
};

struct RCObj {
    void** vftable;
    uint64_t pad08;
    volatile long ctrl;
};

struct ScatterEntry {
    const char* key;
    RefTarget* val;
    ScatterEntry* next;
};

struct ScatterTable {
    uint32_t pad00;
    uint32_t capacity;
    uint32_t freeCount;
    uint32_t freeOffset;
    void* sentinel;
    uint64_t unk18;
    ScatterEntry* entries;
};

namespace {
struct PathBuf {
    char buf[0x108];
    const char* ptr;
    uint32_t len;
    uint32_t pad114;
};

__forceinline void ReleaseRef(RefTarget* p) {
    if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
        p->vftable[0](p, 1);
    }
}
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" uint8_t sub_1407c7370(const void** srcName /* src: GUESS (medium) */, void* /*a2*/, RefTarget** outResp /* src: GUESS (medium) */) {
    PathBuf path;  // src: GUESS (medium)
    path.ptr = nullptr;
    path.len = 0;
    BSString_Assign_9ebc0(path.buf, g_strMeshesResponses, 0);

    const char* basePath = &str_Empty_19;  // src: GUESS (low)
    const char* srcPath = &str_Empty_19;  // src: GUESS (low)
    if (path.ptr)
        srcPath = path.ptr;
    BShkbUtils_BuildResourcePath(srcPath, *srcName, path.buf);
    BSString_Append_bacf0(path.buf, ".txt");

    uint8_t loaded = 0;  // src: GUESS (medium)
    RCObj* streamObj = nullptr;  // src: GUESS (medium)
    if (path.ptr)
        basePath = path.ptr;

    if (BSResource_OpenFileAtLocation(basePath, &streamObj, false, nullptr) == 0) {
        long long reader[8];  // src: GUESS (medium)
        BSResourceNiBinaryStream_ctor_012f0((BSResourceNiBinaryStream*)reader, &streamObj, 1, 0);

        bool (*isValid)(long long*) = *reinterpret_cast<bool (**)(long long*)>(reader[0] + 8);
        if (isValid(reader)) {
            struct {
                uint64_t unk58;
                ScatterTable table;
            } mapWrap;  // src: GUESS (medium)
            *reinterpret_cast<uint64_t*>(&mapWrap.table.capacity) = 0;
            mapWrap.table.freeOffset = 0;
            mapWrap.table.sentinel = g_BSResponse_LoadTable_data;
            mapWrap.table.entries = nullptr;

            RefTarget* backupResp = nullptr;  // src: GUESS (medium)
            char* context = nullptr;  // src: GUESS (medium)
            char line[1056];  // src: GUESS (medium)

            // read the text stream line by line
            while (BSResourceNiBinaryStream_GetLine((BSResourceNiBinaryStream*)reader, line, 0x400, 0xA)) {
                if (line[0] != 0x0D) {
                    char* tokKey = strtok_s(line, " : ", &context);  // src: GUESS (medium)
                    if (tokKey) {
                        char* tokVal = strtok_s(nullptr, "\n", &context);  // src: GUESS (medium)
                        char* keyStr = nullptr;  // src: GUESS (medium)
                        BSFixedString_ctor_4c4c0(&keyStr, tokKey);
                        const char* trimmed = StripTrailingWhitespace(tokVal + 2);  // src: GUESS (low)
                        char* valStr = nullptr;  // src: GUESS (medium)
                        BSFixedString_ctor_4c4c0(&valStr, trimmed);

                        if (BSFixedString_EqualsNoCase(&keyStr, "BackupResponse")) {
                            sub_1407c8730(g_pBSTObjectDictionary, &valStr, &backupResp);
                        } else {
                            RefTarget* foundObj = nullptr;  // src: GUESS (medium)
                            if (static_cast<uint8_t>(sub_1407c8800(g_pBSTObjectDictionary_2, &valStr, &foundObj))) {
                                RefTarget* existing = nullptr;  // src: GUESS (medium)
                                RefTarget* existingSpill = nullptr;  // src: GUESS (medium)
                                unsigned hash = 0;  // src: GUESS (medium)
                                BSCRC32_CRC_8Bytes(&hash, reinterpret_cast<unsigned long long>(keyStr));
                                if (mapWrap.table.entries) {
                                    ScatterEntry* entry = &mapWrap.table.entries[hash & (mapWrap.table.capacity - 1)];  // src: GUESS (medium)
                                    if (entry->next) {
                                        while (entry->key != keyStr) {
                                            entry = entry->next;
                                            if (entry == mapWrap.table.sentinel)
                                                goto insert_entry;
                                        }
                                        RefTarget* v = entry->val;  // src: GUESS (low)
                                        if (v) {
                                            existing = v;
                                            _InterlockedIncrement(&v->refCount);
                                            existingSpill = v;
                                        }
                                    }
                                }
                            insert_entry:
                                BSTScatterTable_InsertOrAssign_c7cb0(&mapWrap.table, &keyStr, &foundObj);
                                if (existing && _InterlockedExchangeAdd(&existing->refCount, -1) == 1) {
                                    ((PolymorphicObject*)existingSpill)->DeletingDtor(1);
                                }
                            }
                            ReleaseRef(foundObj);
                        }
                        BSFixedString_Release(&valStr);
                        BSFixedString_Release(&keyStr);
                    }
                }
            }

            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            BSResponse* mem = (BSResponse*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x48, 0, false);  // src: GUESS (medium)
            RefTarget* newResp = reinterpret_cast<RefTarget*>(mem);  // src: GUESS (medium)
            if (mem) {
                mem->_refCount = 0;
                *reinterpret_cast<void**>(mem) = &vtbl_141937b18;
                BSTHashMap_ctor(((Struct_1407c7370_mem*)mem)->responseMap, &mapWrap.unk58);
                mem->backupResponse = backupResp;
                if (backupResp)
                    _InterlockedIncrement(&backupResp->refCount);
            } else {
                newResp = nullptr;
            }

            RefTarget* oldOut = *outResp;  // src: GUESS (medium)
            if (newResp != oldOut) {
                if (newResp)
                    _InterlockedIncrement(&newResp->refCount);
                *outResp = newResp;
                ReleaseRef(oldOut);
            }
            loaded = 1;
            ReleaseRef(backupResp);
            BSResource_ClearEntryArray_c8140(&mapWrap.table);
        }

        // release the stream: clear ctrl flag bits, then call the object's vtable slot 2
        RCObj* s = streamObj;  // src: GUESS (medium)
        _m_prefetchw(&s->ctrl);
        long cur;  // src: GUESS (low)
        do {
            cur = s->ctrl;
        } while (cur != _InterlockedCompareExchange(&s->ctrl, cur & 0xFFFFFFF1, cur));
        (*reinterpret_cast<void (**)(RCObj*)>(reinterpret_cast<char*>(s->vftable) + 0x10))(s);
        BSResourceNiBinaryStream_dtor_014c0(reader);
    }

    // drop the reference held on streamObj (ctrl counts in 0x1000 steps)
    RCObj* streamHandle = streamObj;  // src: GUESS (medium)
    if (streamHandle) {
        long cur = streamHandle->ctrl;  // src: GUESS (low)
        long prev;  // src: GUESS (low)
        long nextVal;  // src: GUESS (low)
        do {
            prev = cur;
            nextVal = cur - 0x1000;
            cur = _InterlockedCompareExchange(&streamHandle->ctrl, nextVal, cur);
        } while (cur != prev);
        if ((nextVal & 0xFFFFF000) == 0) {
            ((PolymorphicObject*)streamHandle)->DeletingDtor(1);
        }
    }

    return loaded;  // src: GUESS (low)
}
