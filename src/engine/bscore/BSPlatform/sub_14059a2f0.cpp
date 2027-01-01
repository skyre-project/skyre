// name: GetDownloadFromResponse  // src: GUESS (confidence: medium) (updates the content from a request's answer and gives its ContentId and download record, or an error code)
// Reads two string fields from the object at *a1 into a temporary record, resolves a path via sub_141257a10, and returns a status code.
#include "types/Struct_140593320.h"
#include "msvc_shared_ptr.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct MarketplaceContentRecord;

namespace {
// Struct_14059a2f0_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14059a2f0_obj {
    unsigned char _pad_0[0x18];
    unsigned int unk18;  // 18
    unsigned char _pad_1C[0xA4];
    void* unkC0;  // C0
    unsigned char _pad_C8[0x40];
    int unk108;                         // 108
    int unk10C;                         // 10C
    void* unk110;                       // 110
    unsigned char _pad_118[0x8];
    void* unk120;  // 120
};
static_assert(sizeof(Struct_14059a2f0_obj) == 0x128, "Struct_14059a2f0_obj layout");
}

struct BSStr {
    char* data;
    int len;
};
struct Rec {
    int a;
    int b;
    BSStr s1;
    BSStr s2;
};

extern "C" bool BSPlatform_IsErrorResult(int v);  // 140591b80
extern "C" long long MarketplaceContent_AddOrUpdate(MarketplaceContentRecord* self);  // 140586cf0
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" int* BSPlatform_ContentId_assign(void* dst, void* src);  // 14058ef50
extern "C" bool BSPlatform_BSBethesdaPlatform_IsValidDownloadRecord(void* a, const char* b);  // 141257a10
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10
extern "C" long long ReleaseSharedControlBlock_75800(void* self);  // 140575800
extern "C" void* DAT_1431e0138;
extern "C" char DAT_141b58020[];

// sub_141257a10  name: BSPlatform::BSBethesdaPlatform::IsValidDownloadRecord  // src: GUESS (confidence: medium) (forwards to 141292b90, which parses the V2 download text and accepts it only when complete and with a size)
extern "C" int sub_14059a2f0(msvc::SharedPointer* ownerSlot /* src: GUESS (high) */, int* outRecord /* src: GUESS (medium) */, const char** outPath /* src: GUESS (medium) */) {
    try {
        if (BSPlatform_IsErrorResult(((*(Struct_140593320**)&ownerSlot->object)->resultCode))) {
            // slot[1] is a refcounted handle; release it when the object is flagged
            volatile long* refCounter = (volatile long*)(*(void**)&ownerSlot->count);  // src: GUESS (low)
            if (refCounter && _InterlockedExchangeAdd(refCounter + 2, -1) == 1) {
                (*(void (**)(void*))(*(char**)refCounter))((void*)refCounter);
                if (_InterlockedExchangeAdd(refCounter + 3, -1) == 1)
                    (*(void (**)(void*))(*(char**)refCounter + 8))((void*)refCounter);
            }
            return -1;
        }
        Struct_140593320* obj = (*(Struct_140593320**)&ownerSlot->object);  // src: GUESS (medium)
        if (obj->resultCode) {
            ReleaseSharedControlBlock_75800(ownerSlot);
            return -2;
        }
        MarketplaceContent_AddOrUpdate((MarketplaceContentRecord*)&obj->userContent);
        Rec rec;  // src: GUESS (medium)
        rec.a = obj->unk108;
        rec.b = obj->unk10C;
        rec.s1.data = 0;
        rec.s1.len = 0;
        // fall back to the default string when the field is empty
        const char* nameA = str_Empty_19;  // src: GUESS (medium)
        if (obj->unk110)
            nameA = (char*)obj->unk110;
        BSString_Set_0d710(&rec.s1, nameA, 0);
        rec.s2.data = 0;
        rec.s2.len = 0;
        const char* nameB = str_Empty_19;  // src: GUESS (medium)
        if (obj->unk120)
            nameB = (char*)obj->unk120;
        BSString_Set_0d710(&rec.s2, nameB, 0);
        BSPlatform_ContentId_assign(outRecord, &rec);
        BSPlatform_ContentId_dtor(&rec);
        const char* path = str_Empty_19;  // src: GUESS (medium)
        if (obj->unkC0)
            path = (char*)obj->unkC0;
        if (BSPlatform_BSBethesdaPlatform_IsValidDownloadRecord(g_pBSPlatform_BSBethesdaPlatform, path)) {
            *outPath = path;
            ReleaseSharedControlBlock_75800(ownerSlot);
            return 0;
        }
        ReleaseSharedControlBlock_75800(ownerSlot);
        return -3;
    } catch (...) { throw; }
}
