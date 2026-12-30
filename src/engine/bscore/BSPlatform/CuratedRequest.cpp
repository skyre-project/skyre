// CuratedRequest: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CuratedRequest.h
#include "types/CuratedRequest.h"
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names
extern "C" unsigned char bnet_IsNullOrEmpty(void* a);
extern "C" const char* GetPlatformName_d2850(unsigned long long platform);
extern "C" char* bnet_Url_ctor(void* self, const void* text);
extern "C" void bnet_Url_AppendPath(void* self, const char* s);
extern "C" void bnet_Url_AppendQuery(void* a1, const void* text, void* list);
extern "C" void ListWriter_EndList(void* self);
extern "C" void bnet_QueryArray_Open(void* self);
extern "C" void bnet_Url_AppendListItem(void* a1, void* a2, unsigned char a3);
extern "C" unsigned char DAT_141b0fde6;
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);
namespace {

struct CuratedInput {
    char* str;
    uint64_t* begin_ptr;
    uint64_t* end_cap;
    uint64_t pad18;
    uint64_t count;
    uint64_t inline_buf[1];
};

struct JsonArrayBuilder {
    void* ptr0;
    uint64_t unk8;
    uint64_t unk10;
    uint64_t unk18;
    char buf[0x1f8];
    uint64_t unk218;
    uint16_t unk220;

    __forceinline JsonArrayBuilder() {
        ptr0 = nullptr;
        unk10 = 0;
        unk18 = 0;
        buf[0] = 0;
        unk8 = 0;
        unk218 = 0;
        unk220 = 1;
        bnet_QueryArray_Open(this);
    }

    __forceinline ~JsonArrayBuilder() {
        if (ptr0 && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(ptr0);
        }
    }
};

struct RequestBase {
    __forceinline RequestBase() {
        bnet_Url_ctor(this, "/ugcmods/v2/curated");
    }
    ~RequestBase();
};

struct CuratedRequest_14135a930 : RequestBase {
    __forceinline CuratedRequest_14135a930(CuratedInput* a2) : RequestBase() {
        if (!bnet_IsNullOrEmpty(a2->str)) {
            bnet_Url_AppendPath(this, a2->str);
        }
        if (a2->count) {
            JsonArrayBuilder builder;
            uint64_t* first = a2->begin_ptr;
            uint64_t* last;
            if (first == a2->end_cap) {
                first = a2->inline_buf;
                last = &((unsigned long long*)a2)[a2->count + 5];
            } else {
                last = first + a2->count;
            }
            for (; first != last; ++first) {
                void* s = (void*)GetPlatformName_d2850(*first);
                bnet_Url_AppendListItem(&builder, s, kInt8_0_copy11);
            }
            ListWriter_EndList(&builder);
            bnet_Url_AppendQuery(this, "hardware_platforms", &builder);
        }
    }
};

}

// sub_14135a930  name: CuratedRequest::CuratedRequest  // src: GUESS (confidence: medium) (placement-new of CuratedRequest; builds "/ugcmods/v2/curated" request and adds hardware_platforms ar)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstruct sub_14135a930: builds a "/ugcmods/v2/curated" request and attaches hardware_platforms JSON array
void* CuratedRequest::Construct_14135a930(void* a2__p) {
    SKD_FN(14135a930);
    void* self = (void*)this;
    CuratedInput* input = (CuratedInput*)a2__p;
    __assume(self != nullptr);
    return new (self) CuratedRequest_14135a930(input);
}
