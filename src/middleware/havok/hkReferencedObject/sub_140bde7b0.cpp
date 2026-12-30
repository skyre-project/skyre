// name: BShkbUtils::LoadAndLinkBehavior  // src: GUESS (confidence: low) (loads the behaviour of a graph and binds its symbols to the character's tables; BShkbAnimationGraph::InitImpl calls it)
// sub_140bde7b0: loads and binds shader/resource package data (.t/.x) and populates handle tables
#include "types/hkbBehaviorGraph.h"
#include "types/Struct_140bde7b0.h"
#include "types/hkbCharacterStringData.h"
#include "types/hkbCharacterSetup.h"
#include "types/hkbCharacterData.h"
#include "types/hkbCharacter.h"
#include <stdint.h>
#include <intrin.h>
#include "types/Struct_140ab59a0.h"
#include "global_names.h"  // global names

namespace {
// Struct_140bde7b0_x40: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bde7b0_x40 {
    unsigned char _pad_0[0x98];
    unsigned long long stringData;  // 98  src: GUESS (medium)
};
}

namespace {
// Struct_HandleGuard_v: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_HandleGuard_v {
    unsigned char _pad_0[0xC];
    int unk0C;  // 0C
};
}

namespace {
// Struct_HandleGuard_mgr: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_HandleGuard_mgr {
    unsigned char _pad_0[0x30];
    unsigned int unk30;  // 30
};
}

namespace {
// Struct_140bde7b0_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bde7b0_item {
    unsigned char _pad_0[0x88];
    char* graphData;  // 88  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bde7b0_item) == 0x90, "Struct_140bde7b0_item layout");
}

namespace {
// Struct_140bde7b0_sub1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bde7b0_sub1 {
    unsigned char _pad_0[0x78];
    char* stringData;  // 78  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bde7b0_sub1) == 0x80, "Struct_140bde7b0_sub1 layout");
}

namespace {
// Struct_140bde7b0_sub2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bde7b0_sub2 {
    unsigned char _pad_0[0x10];
    void* eventNames;                        // 10  src: GUESS (medium)
    int eventNameCount;                          // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x14];
    void* variableNames;                        // 30  src: GUESS (medium)
    int variableNameCount;                          // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
    void* characterPropertyNames;                        // 40  src: GUESS (medium)
    int characterPropertyCount;                          // 48  src: GUESS (medium)
    unsigned char _pad_4C[0x4];
};
static_assert(sizeof(Struct_140bde7b0_sub2) == 0x50, "Struct_140bde7b0_sub2 layout");
}

typedef uint32_t u32;
struct RefObj;

extern "C" char DAT_141b58020[];
extern "C" char* DAT_1432045f0;

extern "C" bool BSString_Assign_9ebc0(char* self, const char* src, u32 want);  // 14019ebc0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" Struct_140ab59a0* hkCachedHashMap_ctor_b5560(void** out);  // 140ab5560
extern "C" void hkLocalNamedMap_dtor(long long* a);  // 140adb640
extern "C" void* BShkbHkxDB_NameContext_ctor(char* self, void* name);  // 140bc4f00
extern "C" int BShkbHkxDB_Request_c5230(long long* id, long long* out, unsigned char flag, unsigned arg4, long long arg5);  // 140bc5230
extern "C" void BSResource_EntryQueue_Push_c8620(char* base, long long node, unsigned int selector);  // 140bc8620
extern "C" bool sub_140be5130(long long* handle, void* graph, Struct_140bde7b0* list, hkbCharacter* character, void* events, void* variables, long long* characterProperties);
extern "C" void* hkbSymbolLinker_link(void* a, unsigned long long* src, int n);  // 140c01090
extern "C" bool BShkbUtils_BuildResourcePath(const char* dirPath, const void* src, char* outPath);  // 140ec0e50
extern "C" bool BSResource_NormalizePath(const char* src, char* dst, char flag);  // 140ec1280
extern "C" void* BSResource_ID_ctor(long long* self, const void* arg);  // 140ed3e80

namespace {

struct FixedStrBuf {
    char buf[0x108];
    char* data;
    uint16_t len;
    uint16_t cap;
    uint32_t pad;

    __forceinline FixedStrBuf() : data(nullptr), len(0), cap(0) {}
    __forceinline ~FixedStrBuf() { data = nullptr; }

    __forceinline uint32_t length() const {
        if (len == 0xFFFF) {
            uint64_t i = ~0ULL;
            do {
                ++i;
            } while (data[i] != 0);
            return i;
        }
        return len;
    }
};

struct Sub46 {
    long long f0;
    int f8;
    unsigned int fc;
    long long f10;
    int f18;
    int pad;
    void* member[3];  // +0x20, built by sub_140ab5560, destroyed by sub_140adb640 (retail v51 = v46 + 0x20)

    __forceinline Sub46() : f0(0), f8(0), fc(0x80000000), f10(0), f18(0) {}
    __forceinline ~Sub46() { hkLocalNamedMap_dtor(&f0); }
};

struct HandleGuard {
    long long val;

    __forceinline HandleGuard() : val(0) {}
    __forceinline ~HandleGuard() {
        long long v = val;
        if (v) {
            char* base = BSResource_EntryDB_BShkbHkxDB_pInstance;
            long cur = *(volatile long*)&((Struct_HandleGuard_v*)v)->unk0C;
            for (;;) {
                long prev = cur;
                if (cur == 0x30000001) {
                    cur = _InterlockedCompareExchange((volatile long*)&((Struct_HandleGuard_v*)v)->unk0C, 0x40000000, 0x30000001);
                    if (cur == 0x30000001) {
                        char* mgr = base + 0x1F8;
                        BSResource_EntryQueue_Push_c8620(mgr, v, ((Struct_HandleGuard_mgr*)mgr)->unk30 + 1);
                        break;
                    }
                } else {
                    cur = _InterlockedCompareExchange((volatile long*)&((Struct_HandleGuard_v*)v)->unk0C, cur - 1, cur);
                    if (cur == prev)
                        break;
                }
            }
        }
    }
};

struct RefPtr {
    RefObj* p;
    __forceinline RefPtr(RefObj* o) : p(o) {}
    __forceinline ~RefPtr() {
        if (p)
            hkReferencedObject_RemoveReference(p);
    }
};

struct OutArg {
    long long f0;
    uint16_t f8;
    uint8_t fa;
};

struct PathBuf {
    char buf[0x108];
    const void* ptr;
};

}  // namespace

struct Opaque_140bde7b0_a5;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140bde7b0_a6;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void* sub_140bde7b0(hkbBehaviorGraph* graph /* src: GUESS (medium) */, Struct_140bde7b0* list /* src: GUESS (medium) */, const char* projectDir /* src: GUESS (low) */, hkbCharacter* character /* src: GUESS (medium) */, Opaque_140bde7b0_a5* events /* src: GUESS (medium) */, Opaque_140bde7b0_a6* variables /* src: GUESS (medium) */) {
    Sub46 linkTable;
    void* linkTarget = &linkTable;
    (void)linkTarget;

    // (fix: the +0x20 member was a separate local v51[3]; sub_140adb640 destroyed the stack slot after linkTable instead)
    hkCachedHashMap_ctor_b5560(linkTable.member);

    HandleGuard handleGuard;
    FixedStrBuf resolvedPath;
    FixedStrBuf normalizedPath;

    uint64_t stringsPtr = (uint64_t)(**(uint64_t***)&(void*)((hkbCharacterData*)(*(uint64_t*)&character->setup->data))->stringData);
    (void)stringsPtr;
    const void* masked = (const void*)(*(uint64_t*)&(unsigned long long)((hkbCharacterStringData*)(*(uint64_t*)&((Struct_140bde7b0_x40*)(*(uint64_t*)&character->setup->data))->stringData))->behaviorFilename._data & ~1ULL);
    BShkbUtils_BuildResourcePath(projectDir, masked, resolvedPath.buf);

    const char* s1 = resolvedPath.data ? resolvedPath.data : str_Empty_19;
    if (!BSResource_NormalizePath(s1, normalizedPath.buf, 1)) {
        const char* s2 = resolvedPath.data ? resolvedPath.data : str_Empty_19;
        BSString_Assign_9ebc0(normalizedPath.buf, s2, 0);
    }

    char* d1 = normalizedPath.data;
    uint32_t idx1 = normalizedPath.length() - 1;
    if (d1) {
        if (idx1 < normalizedPath.length()) {
            d1[idx1] = 't';
            d1 = normalizedPath.data;
        }
    }
    if (!d1)
        d1 = str_Empty_19;

    PathBuf nameCtxA;
    BShkbHkxDB_NameContext_ctor(nameCtxA.buf, d1);
    long long idA[2];
    BSResource_ID_ctor(idA, nameCtxA.ptr);

    OutArg reqArgsA;
    reqArgsA.f0 = 0;
    reqArgsA.f8 = 0x100;
    reqArgsA.fa = 0;
    if (BShkbHkxDB_Request_c5230(idA, &handleGuard.val, 0, 0, (long long)&reqArgsA)) {
        char* d2 = normalizedPath.data;
        uint32_t idx2 = normalizedPath.length() - 1;
        if (d2) {
            if (idx2 < normalizedPath.length()) {
                d2[idx2] = 'x';
                d2 = normalizedPath.data;
            }
        }
        if (!d2)
            d2 = str_Empty_19;

        PathBuf nameCtxB;
        BShkbHkxDB_NameContext_ctor(nameCtxB.buf, d2);
        long long idB[2];
        BSResource_ID_ctor(idB, nameCtxB.ptr);

        OutArg reqArgsB;
        reqArgsB.f0 = 0;
        reqArgsB.f8 = 0x100;
        reqArgsB.fa = 0;
        BShkbHkxDB_Request_c5230(idB, &handleGuard.val, 0, 0, (long long)&reqArgsB);
    }

    if (sub_140be5130(&handleGuard.val, graph, list, character, events, variables, &linkTable.f0)) {
        uint32_t count = list->unk18;
        for (uint32_t i = 0; i < count; ++i) {
            Struct_140bde7b0_item* item = (Struct_140bde7b0_item*)((char**)list->unk08)[i];
            if (!item)
                continue;
            Struct_140bde7b0_sub1* sub1 = (Struct_140bde7b0_sub1*)item->graphData;
            if (!sub1)
                continue;
            Struct_140bde7b0_sub2* sub2 = (Struct_140bde7b0_sub2*)sub1->stringData;
            if (!sub2)
                continue;

            linkTarget = nullptr;
            RefObj* r1 = (RefObj*)hkbSymbolLinker_link(variables, (unsigned long long*)sub2->variableNames, sub2->variableNameCount);
            linkTarget = r1;
            RefObj* r2 = (RefObj*)hkbSymbolLinker_link(events, (unsigned long long*)sub2->eventNames, sub2->eventNameCount);
            if (r1 && r1 != r2)
                hkReferencedObject_RemoveReference(r1);
            linkTarget = r2;
            RefObj* r3 = (RefObj*)hkbSymbolLinker_link(&linkTable.f0, (unsigned long long*)sub2->characterPropertyNames, sub2->characterPropertyCount);
            if (r2 && r2 != r3)
                hkReferencedObject_RemoveReference(r2);
            if (r3)
                hkReferencedObject_RemoveReference(r3);

            count = list->unk18;
        }
    }

    void* result = nullptr;
    hkbCharacterSetup* characterSetup = character->setup;
    if (characterSetup) {
        hkbCharacterData* charData = characterSetup->data;
        if (charData) {
            hkbCharacterStringData* p98 = charData->stringData;
            if (p98) {
                result = hkbSymbolLinker_link(&linkTable.f0, (unsigned long long*)p98->characterPropertyNames.data, p98->characterPropertyNames.size);
            }
        }
    }

    return result;
}
