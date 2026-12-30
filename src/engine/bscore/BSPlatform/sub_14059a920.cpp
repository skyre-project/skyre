// name: ProcessRecordKeyTable  // src: GUESS (confidence: low) (loops 0x2A8-byte records, builds BSStr key pairs, looks up and registers matches into a global slot)
// Refcount-guarded loop over 0x2A8-byte records building BSStr key pairs; returns 1 on the full path, 0 when sub_140591b80 is set.
#include "types/MarketplaceContent.h"
#include "types/MarketplaceContentRecord.h"
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct MarketplaceContent;
struct MarketplaceContentRecord;

namespace {
// Struct_14059a920_args: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14059a920_args {
    void* response;                        // 00  src: GUESS (medium)
    void* controlBlock;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14059a920_args) == 0x10, "Struct_14059a920_args layout");
}

namespace {
// Struct_14059a920_rec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14059a920_rec {
    unsigned char _pad_0[0xD0];
    unsigned int unkD0;                 // D0
    unsigned int unkD4;                 // D4
    void* unkD8;                        // D8
    unsigned char _pad_E0[0x8];
    void* unkE8;  // E8
};
static_assert(sizeof(Struct_14059a920_rec) == 0xF0, "Struct_14059a920_rec layout");
}

namespace {
// Struct_14059a920_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14059a920_self {
    unsigned char _pad_0[0x18];
    unsigned int resultCode;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x1C];
    void* records;  // 38  src: GUESS (medium)
    unsigned char _pad_40[0x8];
    unsigned int recordCount;  // 48  src: GUESS (medium)
    unsigned char _pad_4C[0x4];
};
static_assert(sizeof(Struct_14059a920_self) == 0x50, "Struct_14059a920_self layout");
}

struct BSStr {
    char* p;
    unsigned n;
};

extern "C" bool BSPlatform_IsErrorResult(int v);  // 140591b80
extern "C" long long MarketplaceContent_AddOrUpdate(MarketplaceContentRecord* self);  // 140586cf0
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" MarketplaceContent* FindMarketplaceContent(void* obj);  // 1405869a0
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10
extern "C" void AppendNewNodeToList(void* self, void* slot);  // 14059b070
extern "C" void NotifyMissingContentFinished();  // 140598330
extern "C" unsigned long long MissingContent_DownloadNext();  // 140598e00
extern "C" void MarketplaceMenu_ShowError(void* self, unsigned int v);  // 14057f5d0
extern "C" void* DAT_143210eb8;
extern "C" void* DAT_143210fb0;
extern "C" char DAT_141b58020[];

namespace {
struct RefObj {
    void** vt;
    volatile long rc;
    volatile long wc;
};
// 0x28 record {ids; BSString @+8; BSString @+0x18}: used whole by sub_1405869a0 / sub_14059b070 / sub_14125ad10
struct Key {
    unsigned a;
    unsigned b;
    BSStr s;
    BSStr s2;
};

__forceinline void ReleaseRef(RefObj* o /* src: GUESS (medium) */) {
    if (o && _InterlockedExchangeAdd(&o->rc, -1) == 1) {
        (*(void (**)(RefObj*))(o->vt))(o);
        if (_InterlockedExchangeAdd(&o->wc, -1) == 1)
            (*(void (**)(RefObj*))((char*)o->vt + 8))(o);
    }
}
}

extern "C" char sub_14059a920(Struct_14059a920_args* args /* src: GUESS (medium) */) {
    Struct_14059a920_self* self = (Struct_14059a920_self*)args->response;
    if (BSPlatform_IsErrorResult(self->resultCode)) {
        ReleaseRef((RefObj*)args->controlBlock);
        return 0;
    }
    if (!self->resultCode) {
        for (unsigned idx = 0; idx < self->recordCount; ++idx) {  // src: GUESS (high) loop index over record count
            MarketplaceContentRecord* rec = &((MarketplaceContentRecord*)self->records)[(size_t)idx];  // src: GUESS (medium) record stride 0x2A8
            MarketplaceContent_AddOrUpdate(rec);
            Key key;  // src: GUESS (medium) key pair for lookup
            key.a = rec->unkD0;
            key.b = rec->unkD4;
            key.s.p = 0;
            key.s.n = 0;
            const char* src = str_Empty_19;  // src: GUESS (low) default string
            char* ovr = (char*)rec->unkD8;  // src: GUESS (low) optional override string
            if (ovr) src = ovr;
            BSString_Set_0d710(&key.s, src, 0);
            BSStr& str2 = key.s2;  // retail: the second string lives at k+0x18 (rsp0-0x68) (src: GUESS (low))
            str2.p = 0;
            str2.n = 0;
            src = str_Empty_19;
            ovr = (char*)rec->contentId;
            if (ovr) src = ovr;
            BSString_Set_0d710(&str2, src, 0);  // src: GUESS (low)
            MarketplaceContent* found = FindMarketplaceContent(&key);  // src: GUESS (low) lookup result
            BSPlatform_ContentId_dtor(&key);
            if (found) {
                Key key2;  // src: GUESS (medium) second key pair
                key2.a = rec->unkD0;
                key2.b = rec->unkD4;
                key2.s.p = 0;
                key2.s.n = 0;
                src = str_Empty_19;
                ovr = (char*)rec->unkD8;
                if (ovr) src = ovr;
                BSString_Set_0d710(&key2.s, src, 0);
                BSStr& str3 = key2.s2;  // retail: k2+0x18 (rsp0-0x40) (src: GUESS (low))
                str3.p = 0;
                str3.n = 0;
                src = str_Empty_19;
                ovr = (char*)rec->contentId;
                if (ovr) src = ovr;
                BSString_Set_0d710(&str3, src, 0);  // src: GUESS (low)
                AppendNewNodeToList(&key2, &g_MissingContent_CancelAndClear_pNode);
                BSPlatform_ContentId_dtor(&key2);
            }
        }
    }
    if (g_MissingContent_CancelAndClear_pNode) {
        if (MissingContent_DownloadNext() == 0xFFFFFFFFFFFFFFFFull && g_MemoryManager_InitWithRootPath_ptr)
            MarketplaceMenu_ShowError(g_MemoryManager_InitWithRootPath_ptr, 2u);
    } else {
        NotifyMissingContentFinished();
    }
    ReleaseRef((RefObj*)args->controlBlock);
    return 1;
}
