// name: BSPlatform::Mods_UpdateCollection  // src: GUESS (confidence: medium) (writes the text "bnet::Mods::UpdateCollection" to the log for the service call it makes)
// sub_1412c5740: bnet::Mods::UpdateCollection wrapper
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include <new>
#include "bnet_mods.h"
#include "bs_user_collection.h"
#include "global_names.h"  // global names

namespace {
// Struct_1412c5740_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412c5740_a1 {
    unsigned char _pad_0[0x8];
    char* platform;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412c5740_a1) == 0x10, "Struct_1412c5740_a1 layout");
}

extern "C" char BSPlatform_BSBethesdaPlatform_IsAvailable(char* self);  // 141252f90
extern "C" const char* BSPlatform_ContentId_GetText(const ContentData* id);  // 14125b070
extern "C" void sub_1412770e0(usercontent::UserContentCollection* collection, bnet::Mods::UpdateCollectionParameters* parameters);
extern "C" void std_shared_ptr_dtor_84e80(void** self);  // 141284e80
extern "C" void BSPlatform_BSAsyncRequestMap_SetRequestName(void* a, const char* name, unsigned long long unused3, unsigned long long unused4);  // 1412b1d50
extern "C" unsigned char BSPlatform_BSAsyncRequestMap_Add(long long a, unsigned long long b);  // 1412b2ab0
extern "C" unsigned long long* sub_1412b71c0();
extern "C" void** BSPlatform_BSAsyncRequest_ctor_c8280(void** self, void* unused, void** src);  // 1412c8280
extern "C" void bnet_Mods_UpdateCollectionParameters_dtor(bnet::Mods::UpdateCollectionParameters* self);  // 1412c8b90
extern "C" void DestroyObject_cbb60(void*** a);  // 1412cbb60
extern "C" char* bnet_Mods_StartUpdateCollection(char* a1, unsigned long long key, const char* collectionId, const bnet::Mods::UpdateCollectionParameters* parameters, void* factory);  // 1412e7fd0

extern "C" void* vtbl_141adfda8[];
extern "C" void* vtbl_141ae03e0[];

namespace {

struct ResultBuf {
    unsigned long long f0;
    long long handle;
    void* inner[3];
};

struct CallbackBuf {
    void* vptr;
    void* callable_ptr;
    void (*deleter)(void***);
    void* callable_vptr;
    char pad0[0x58];
    unsigned long long f0;
    void* fn_data;
    void (*fn_del)(void*);
    unsigned long long f18;
    unsigned long long f20;
    unsigned long long f28;
    unsigned long long f30;
    char f38;
    char pad1[0x207];
    unsigned long long f240;
    char f248;
    char pad2[0x1ff];
    unsigned long long f448;
    char f450;
    char pad3[0x87];
};

struct Parameters {  // what to change
    union {
        bnet::Mods::UpdateCollectionParameters value;
    };
    __forceinline Parameters() { new (&value) bnet::Mods::UpdateCollectionParameters; }
    __forceinline ~Parameters() { bnet_Mods_UpdateCollectionParameters_dtor(&value); }
};

struct AllocTask {
    char data[0x88];
    static void* operator new(size_t sz) {
        return GameAllocate(sz);
    }
    static void operator delete(void*, size_t) noexcept {}
};

}  // namespace

extern "C" long long sub_1412c5740(Struct_1412c5740_a1* owner /* src: GUESS (medium) */, usercontent::UserContentCollection* collection, void** src /* src: GUESS (medium) */) {
    long long result = -1;
    if (BSPlatform_BSBethesdaPlatform_IsAvailable(owner->platform)) {
        Parameters parameters;
        sub_1412770e0(collection, &parameters.value);

        CallbackBuf cb;
        cb.callable_vptr = vtbl_141ae03e0;
        cb.callable_ptr = &cb.callable_vptr;
        cb.deleter = &DestroyObject_cbb60;
        cb.f0 = ~0ULL;
        cb.fn_data = nullptr;
        cb.fn_del = nullptr;
        cb.f18 = 0;
        cb.f20 = ~0ULL;
        cb.f30 = 0;
        cb.f38 = 0;
        cb.f240 = 0;
        cb.f248 = 0;
        cb.f448 = 0;
        cb.f450 = 0;
        cb.vptr = vtbl_141adfda8;

        ContentData id;
        id.unk00 = collection->id.unk00;
        id.unk04 = collection->id.unk04;
        id.unk08.text = nullptr;
        id.unk08.length = 0;
        id.unk08.capacity = 0;
        BSString_Set_0d710(&id.unk08, TextOf(collection->id.unk08.text), 0);
        id.unk18.text = nullptr;
        id.unk18.length = 0;
        id.unk18.capacity = 0;
        BSString_Set_0d710(&id.unk18, TextOf(collection->id.unk18.text), 0);

        unsigned long long* ctx = sub_1412b71c0();
        const char* idStr = BSPlatform_ContentId_GetText(&id);
        ResultBuf res;
        bnet_Mods_StartUpdateCollection((char*)&res, *ctx, idStr, &parameters.value, &cb);
        BSPlatform_ContentId_dtor(&id);

        if (cb.fn_del) {
            cb.fn_del(cb.fn_data);
        }
        cb.fn_data = nullptr;
        if (cb.deleter) {
            cb.deleter((void***)cb.callable_ptr);
        }
        cb.callable_ptr = nullptr;

        result = res.handle;
        if (result != -1) {
            void* mem = AllocTask::operator new(0x88);
            void** task = nullptr;
            if (mem) {
                task = BSPlatform_BSAsyncRequest_ctor_c8280((void**)mem, &res, src);
            }
            BSPlatform_BSAsyncRequestMap_Add(result, (unsigned long long)task);
            BSPlatform_BSAsyncRequestMap_SetRequestName((void*)result, "bnet::Mods::UpdateCollection", 0, 0);
        }
        std_shared_ptr_dtor_84e80(res.inner);
    }
    void** fn = (void**)src[7];
    if (fn) {
        bool not_local = (fn != src);
        (*(void (**)(void**, bool))(*(char**)fn + 0x20))(fn, not_local);
        src[7] = nullptr;
    }
    return result;
}
