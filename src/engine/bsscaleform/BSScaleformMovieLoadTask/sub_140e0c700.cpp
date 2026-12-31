// name: Scaleform::GFx::GFx_ImportLoader  // src: FO4_PDB (?GFx_ImportLoader@GFx@Scaleform@@YAXPEAVLoadProcess@12@AEBUTagInfo@12@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.7, gap 4.4)
// sub_140e0c700: GFx ImportAssets / ImportAssets2 (tag 0x47) loader: reads the source URL string and an import count from the
// stream, then for each import reads {id, name}, resolves it, appends it to a new import record, registers the record
// (sub_140df8650) and pushes an import-node (vtbl_141a3cdd8) on the loader's array at +0x3d0.
#include "types/GMemoryHeap.h"
#include "types/Struct_140d271d0.h"
#include "types/GFxDataAllocator.h"
#include "types/GFxLoadProcess.h"
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/Struct_140e0c700.h"

namespace {
// Struct_ReleaseStr_xFFFFFFFFFFFFFFFCll: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_ReleaseStr_xFFFFFFFFFFFFFFFCll {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_140e0c700_unk38: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e0c700_unk38 {
    unsigned char _pad_0[0x10];
    unsigned char dataAllocator[0xC8];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int unkD8;                 // D8
};
static_assert(sizeof(Struct_140e0c700_unk38) == 0xDC, "Struct_140e0c700_unk38 layout");
}

namespace {
// Struct_140e0c700_importRec: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e0c700_importRec {
    unsigned char _pad_0[0x20];
    unsigned int unk20;                 // 20
    unsigned int importIndex;                 // 24  src: GUESS (low)
};
static_assert(sizeof(Struct_140e0c700_importRec) == 0x28, "Struct_140e0c700_importRec layout");
}

namespace {
// Struct_140e0c700_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e0c700_slot {
    unsigned char _pad_0[0x8];
    int importId;                          // 08  src: GUESS (medium)
    int aux;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e0c700_slot) == 0x10, "Struct_140e0c700_slot layout");
}

namespace {
// Struct_140e0c700_importNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e0c700_importNode {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int importIndex;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140e0c700_importNode) == 0x10, "Struct_140e0c700_importNode layout");
}

namespace {
// Struct_140e0c700_imports: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e0c700_imports {
    unsigned long long impData;           // 00  src: GUESS (low)
    unsigned long long impCount;           // 08  src: GUESS (low)
    unsigned long long impCapacity;           // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140e0c700_imports) == 0x18, "Struct_140e0c700_imports layout");
}

extern "C" void GString_ctor_fc9d0(long long* s);  // 140cfc9d0
extern "C" void GFxStream_ReadString(char* stream, long long* s);  // 140d795c0
extern "C" void GFxStream_PopulateBuffer(char* stream, int n);  // 140d78540
extern "C" void GFxLogBase_LogParse_2b8b0(void* ctx, const char* fmt, ...);  // 140d2b8b0
extern "C" void GFxLoadProcess_ReadU16(void* self);  // 140d4faa0
extern "C" unsigned long long* GFxDataAllocator_OverflowAlloc(GFxDataAllocator* pool, unsigned long long);  // 140d818b0
extern "C" void GStringLH_ctor_fd1b0(void* p);  // 140cfd1b0
extern "C" void GString_assign_fd1f0(void* p, long long* s);  // 140cfd1f0
extern "C" void GFxMovieDataDef_LoadTaskData_AddNewResourceHandle(void* tbl, void* out, unsigned* key);  // 140d7d9e0
extern "C" void BSFixedString_Set(long long* s, char* data);  // 140cfd440
extern "C" void GArrayDataBase_Reserve_0ecd0(void* arr, void* arr2, unsigned long long n);  // 140e0ecd0
extern "C" void GString_ctor_fc640(void* dst, long long* src);  // 140cfc640
extern "C" void GFxResource_Release_07fb0(void* p);  // 140d07fb0
extern "C" void GFxLoadProcess_AddImportData(GFxLoadProcess* self, void* rec);
extern "C" void GArrayDataBase_unsigned_char_Reserve_2d810(void* arr, void* arr2, unsigned long long n);  // 140d2d810
extern "C" void* DAT_143275ae0;
extern "C" char str_141a3d240[];
extern "C" char str_141a3d270[];
extern "C" char str_141a3d2a0[];
extern "C" char vtbl_141a3cdd8[];

namespace {
// drop one reference on a refcounted string block (handle low 2 bits are flags, refcount at +8)
static __forceinline void ReleaseStr(long long h) {
    if (_InterlockedExchangeAdd((volatile long*)&((Struct_ReleaseStr_xFFFFFFFFFFFFFFFCll*)(h & 0xFFFFFFFFFFFFFFFCll))->unk08[0], -1) == 1) {
        void* heap = GMemory_pGlobalHeap;
        ((GMemoryHeap*)heap)->vtbl->Free((GMemoryHeap*)heap, (void*)(h & 0xFFFFFFFFFFFFFFFCll));
    }
}

static __forceinline unsigned ReadU16(char* s) {
    unsigned pos = ((Struct_140d271d0*)s)->bufferPosition;
    int avail = ((Struct_140d271d0*)s)->bufferedSize - (int)pos;
    ((Struct_140d271d0*)s)->unusedBitCount = 0;
    if (avail < 2) {
        GFxStream_PopulateBuffer(s, 2);
        pos = ((Struct_140d271d0*)s)->bufferPosition;
    }
    char* buf = (char*)((Struct_140d271d0*)s)->buffer;
    unsigned hi = (unsigned char)buf[pos + 1];
    unsigned lo = (unsigned char)buf[pos];
    ((Struct_140d271d0*)s)->bufferPosition = pos + 2;
    return (hi << 8) | lo;
}

struct Rec16 {
    long long str;
    int id;
    int aux;
};
struct Look {
    int flag;
    long long ptr;
};
}

extern "C" void sub_140e0c700(GFxLoadProcess* loader /* src: GUESS (medium) */, unsigned* tagPtr /* src: GUESS (medium) */) {
    Struct_140d271d0* stream = (Struct_140d271d0*)loader->pAltStream;  // src: GUESS (medium) read stream, falls back to inline buffer
    if (!stream)
        stream = (Struct_140d271d0*)loader->ProcessInfo.Stream;
    long long sourceUrl;  // src: GUESS (medium) URL string handle
    GString_ctor_fc9d0(&sourceUrl);
    GFxStream_ReadString((char*)stream, &sourceUrl);
    unsigned importCount = ReadU16((char*)stream);  // src: GUESS (medium) number of imports
    const char* msgFmt = str_ImportAssets2SourceUrlSCountD;  // src: GUESS (medium) ImportAssets2 vs ImportAssets message
    if (*tagPtr != 0x47)
        msgFmt = str_ImportAssetsSourceUrlSCountD;
    GFxLogBase_LogParse_2b8b0(&loader->unk20, msgFmt, (char*)(sourceUrl & 0xFFFFFFFFFFFFFFFCll) + 0xc, importCount);
    if (*tagPtr == 0x47)
        GFxLoadProcess_ReadU16(loader);

    GFxDataAllocator* recPool = (GFxDataAllocator*)((Struct_140e0c700_unk38*)loader->pLoadData)->dataAllocator;  // src: GUESS (medium) allocator for import records
    unsigned long long recPoolLeft = recPool->BytesLeft;  // src: GUESS (medium) free bytes in pool
    unsigned long long* importRec;  // src: GUESS (medium) new import record
    if (recPoolLeft < 0x30) {
        importRec = GFxDataAllocator_OverflowAlloc(recPool, 0x30);
    } else {
        importRec = (unsigned long long*)recPool->pCurrent;
        *(char**)&recPool->pCurrent += 0x30;
        recPool->BytesLeft = recPoolLeft - 0x30;
    }
    importRec[0] = 0;
    ((Struct_140e0c700*)importRec)->entryCount = 0;
    *(unsigned long long*)&((Struct_140e0c700*)importRec)->entryCapacity = 0;
    GStringLH_ctor_fd1b0(importRec + 3);
    ((Struct_140e0c700*)importRec)->unk20 = 0;
    ((Struct_140e0c700*)importRec)->unk28 = 0;
    ((Struct_140e0c700_importRec*)importRec)->unk20 = ((Struct_140e0c700_unk38*)loader->pLoadData)->unkD8;
    GString_assign_fd1f0(importRec + 3, &sourceUrl);

    if (importCount) {
        u64 remaining = importCount;
        do {
            long long importName;  // src: GUESS (medium) import name handle
            GString_ctor_fc9d0(&importName);
            unsigned importId = ReadU16((char*)stream);  // src: GUESS (medium) import id
            GFxStream_ReadString((char*)stream, &importName);
            GFxLogBase_LogParse_2b8b0(&loader->unk20, str_ImportIdDNameS, importId, (char*)(importName & 0xFFFFFFFFFFFFFFFCll) + 0xc);
            unsigned lookupKey = importId;  // src: GUESS (medium) key for the resolve table
            Look lookup;  // src: GUESS (medium) resolve result
            GFxMovieDataDef_LoadTaskData_AddNewResourceHandle(loader->pLoadData, &lookup, &lookupKey);
            int lookupAux = lookup.ptr;  // src: GUESS (medium) resolved auxiliary value
            s64 nameStr;  // src: GUESS (medium) name string copy
            GString_ctor_fc9d0(&nameStr);
            BSFixedString_Set(&nameStr, (char*)(importName & 0xFFFFFFFFFFFFFFFCll) + 0xc);

            unsigned long long oldCount = ((Struct_140e0c700*)importRec)->entryCount;  // src: GUESS (medium) entries before append
            Rec16 pending;
            pending.id = importId;
            pending.aux = lookupAux;
            unsigned long long newCount = oldCount + 1;  // src: GUESS (medium) entries after append
            unsigned long long newCap;  // src: GUESS (medium) capacity to grow to
            bool needGrow;  // src: GUESS (medium) whether the record buffer must grow
            if (newCount < oldCount) {
                char* entry = (char*)&((u64(*)[2])importRec[0])[oldCount - 1];  // src: GUESS (low)
                u64 k = 0xFFFFFFFFFFFFFFFFull;
                do {
                    ReleaseStr(*(long long*)entry);
                    entry -= 0x10;
                    --k;
                } while (k);
                needGrow = !(newCount >= (*(unsigned long long*)&((Struct_140e0c700*)importRec)->entryCapacity >> 1));
                newCap = newCount;
            } else {
                needGrow = !(newCount < *(unsigned long long*)&((Struct_140e0c700*)importRec)->entryCapacity);
                newCap = newCount + (newCount >> 2);
            }
            if (needGrow)
                GArrayDataBase_Reserve_0ecd0(importRec, importRec, newCap);
            char* recData = (char*)importRec[0];  // src: GUESS (medium) entry array base
            ((Struct_140e0c700*)importRec)->entryCount = newCount;
            Struct_140e0c700_slot* slot = (Struct_140e0c700_slot*)&((u64(*)[2])recData)[newCount - 1];  // src: GUESS (medium) new entry slot
            GString_ctor_fc640(slot, &nameStr);
            slot->importId = pending.id;
            slot->aux = pending.aux;
            ReleaseStr(nameStr);
            if (lookup.flag == 0 && lookup.ptr)
                GFxResource_Release_07fb0((void*)lookup.ptr);
            ReleaseStr(importName);
        } while (--remaining);
    }
    GFxLoadProcess_AddImportData(loader, importRec);

    GFxDataAllocator* nodePool = (GFxDataAllocator*)((Struct_140e0c700_unk38*)loader->pLoadData)->dataAllocator;  // src: GUESS (medium) allocator for import nodes
    unsigned long long nodePoolLeft = nodePool->BytesLeft;  // src: GUESS (medium) free bytes in node pool
    Struct_140e0c700_importNode* importNode;  // src: GUESS (medium) new import-node
    if (nodePoolLeft < 0x10) {
        importNode = (Struct_140e0c700_importNode*)GFxDataAllocator_OverflowAlloc(nodePool, 0x10);
    } else {
        importNode = (Struct_140e0c700_importNode*)nodePool->pCurrent;
        *(char**)&nodePool->pCurrent += 0x10;
        nodePool->BytesLeft = nodePoolLeft - 0x10;
    }
    importNode->importIndex = 0;
    importNode->vtbl = vtbl_141a3cdd8;
    importNode->importIndex = ((Struct_140e0c700_importRec*)importRec)->importIndex;

    Struct_140e0c700_imports* imports = (Struct_140e0c700_imports*)&loader->InitActionTags.Data;  // src: GUESS (medium) loader's import-node array
    unsigned long long impCount = imports->impCount;  // src: GUESS (medium) nodes before append
    unsigned long long impCap = imports->impCapacity;  // src: GUESS (medium) array capacity
    u64 impCount1 = impCount + 1;  // src: GUESS (medium) nodes after append
    unsigned long long impNewCap;  // src: GUESS (medium) capacity to grow to
    bool impGrow;  // src: GUESS (medium) whether the node array must grow
    if (impCount1 >= impCount) {
        impGrow = !(impCount1 < impCap);
        impNewCap = impCount1 + (impCount1 >> 2);
    } else {
        impGrow = !(impCount1 >= (impCap >> 1));
        impNewCap = impCount1;
    }
    if (impGrow)
        GArrayDataBase_unsigned_char_Reserve_2d810(imports, imports, impNewCap);
    unsigned long long* impData = (unsigned long long*)imports->impData;  // src: GUESS (medium) node array base
    imports->impCount = impCount1;
    impData[impCount1 - 1] = (unsigned long long)importNode;
    ReleaseStr(sourceUrl);
}
