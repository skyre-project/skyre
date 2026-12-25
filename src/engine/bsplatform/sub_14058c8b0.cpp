// name: GetOrCreateKeyedObject  // src: GUESS (confidence: low) (looks up a keyed cache from a1's int pair and name strings; on miss allocates 0xF8 object and regist)
// sub_14058c8b0: keyed lookup of an object from a1's fields; on miss, allocates a 0x48-byte record, copies a name and registers it.
#include "types/MarketplaceContent.h"
#include "types/MemoryManager.h"
#include "types/Struct_140588720.h"
#include "types/MarketplaceContentCollection.h"
#include "skd_ints.h"

namespace {
// Struct_14058c8b0_allocRaw: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14058c8b0_allocRaw {
    long long unk00;                    // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
    unsigned short unk18;               // 18
    unsigned char _pad_1A[0x6];
    unsigned char unk20;  // 20
    unsigned char _pad_21[0xF];
    long long unk30;                    // 30
    unsigned long long unk38;           // 38
    void* unk40;                        // 40
};
static_assert(sizeof(Struct_14058c8b0_allocRaw) == 0x48, "Struct_14058c8b0_allocRaw layout");
}

struct BSStr;
extern "C" char DAT_141b58020[];
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" long long DAT_143210e88;
extern "C" long long* std_string_assign_0d1b0(void* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" unsigned long long MemoryManager_AllocAligned_0ec50(unsigned long long n);  // 14010ec50
#include <stdint.h>
#include "global_names.h"  // global names
struct MarketplaceContent;
struct MemoryManager;
extern "C" MarketplaceContent* sub_1405869a0(void* obj);
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10
extern "C" void* crt_Tree_Insert_nohint(void* g, void* out, bool flags, void* str, void* obj);  // 14058e5b0

extern "C" long long sub_14058c8b0(Struct_140588720* a1) {
    Struct_140588720* const self_ = a1;
    struct alignas(8) v13_frame {  // frame_fix: retail frame object v13 (v13), class 20
        char v13;  // 00
        unsigned char _pad_1[0xF];
    } v13_ff;
    typedef char v13_ff_t;
    v13_ff_t& v13 = v13_ff.v13;
    // splitlocal_fix: retail stack record rsp+0x48..0x50 {v14 +0x0, v15 +0x4} as ONE object (were separate locals)
    // ONE 0x28 record (retail rsp0-0x40): v14/v15 (+0x0), BSString v16/v17 (+0x8), BSString Src/v19 (+0x18);
    // sub_1405869a0 / sub_14125ad10 use the whole record
    struct {
        int v14, v15;
        struct {
            long long a;
            int b;
            int pad;
        } s16;
        alignas(8) unsigned char src[0x10];
    } keyRec;  // src: GUESS (medium) (lookup key record)
    static_assert(sizeof(keyRec) == 0x28, "retail size");
    int& keyA = keyRec.v14;  // src: GUESS (low) (first int of key, from a1+0xB0)
    int& keyB = keyRec.v15;  // src: GUESS (low) (second int of key, from a1+0xB4)
    keyA = self_->unkB0;
    keyB = self_->unkB4;
    auto& v16_s = keyRec.s16;
    v16_s.a = 0;
    v16_s.b = 0;
    long long& v16 = v16_s.a;
    int& v17 = v16_s.b;
    char* v2 = str_Empty_19;
    char* v3 = str_Empty_19;
    if (self_->unkB8) v3 = (char*)self_->unkB8;
    BSString_Set_0d710(&v16, v3, 0);
    // splitlocal_fix: retail stack record rsp+0x60..0x6c {Src +0x0, v19 +0x8} as ONE object (were separate locals)
    unsigned char(&slf_Src)[0x10] = keyRec.src;
    using slf_Src_t0 = void*;
    slf_Src_t0& Src = *reinterpret_cast<slf_Src_t0*>(slf_Src + 0x0 + 0x0);
    static_assert(sizeof(slf_Src_t0) <= 0x8, "splitlocal_fix: Src overruns its retail slot");
    using slf_Src_t1 = int;
    slf_Src_t1& v19 = *reinterpret_cast<slf_Src_t1*>(slf_Src + 0x0 + 0x8);
    static_assert(sizeof(slf_Src_t1) <= 0x4, "splitlocal_fix: v19 overruns its retail slot");
    Src = nullptr;
    v19 = 0;
    char* v4 = str_Empty_19;
    if (self_->unkC8) v4 = (char*)self_->unkC8;
    BSString_Set_0d710(&Src, v4, 0);
    MarketplaceContent* found = sub_1405869a0(&keyRec);  // src: GUESS (medium) (cache hit object or null)
    BSPlatform_ContentId_dtor(&keyRec);
    if (found) {
        ((void (*)(void*, void*))(*(MarketplaceContent_vtbl**)found)->vf7)(found, a1);
    } else {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MarketplaceContentCollection* memBlock = (MarketplaceContentCollection*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xF8, 0, 0);  // src: GUESS (medium) (raw 0xF8-byte allocation)
        if (memBlock)
            found = memBlock->Construct((long long)a1);
        else
            found = nullptr;
        keyA = self_->unkB0;
        keyB = self_->unkB4;
        v16 = 0;
        v17 = 0;
        char* v7 = str_Empty_19;
        if (self_->unkB8) v7 = (char*)self_->unkB8;
        BSString_Set_0d710(&v16, v7, 0);
        Src = nullptr;
        v19 = 0;
        char* v8 = str_Empty_19;
        if (self_->unkC8) v8 = (char*)self_->unkC8;
        BSString_Set_0d710(&Src, v8, 0);
        if (Src) v2 = (char*)Src;
        Struct_14058c8b0_allocRaw* allocRaw = (Struct_14058c8b0_allocRaw*)MemoryManager_AllocAligned_0ec50(0x48);  // src: GUESS (medium) (0x48-byte record allocation)
        Struct_14058c8b0_allocRaw* newObj = allocRaw;  // src: GUESS (medium) (new registered record)
        newObj->unk00 = g_pNode;
        newObj->unk08 = g_pNode;
        newObj->unk10 = g_pNode;
        newObj->unk18 = 0;
        newObj->unk30 = 0;
        newObj->unk38 = 0xF;
        newObj->unk20 = 0;
        u64 n = 0xFFFFFFFFFFFFFFFFull;
        do
            ++n;
        while (v2[n]);
        std_string_assign_0d1b0(&newObj->unk20, v2, n);
        newObj->unk40 = found;
        crt_Tree_Insert_nohint(&g_pNode, &v13, 0, &newObj->unk20, newObj);
        BSPlatform_ContentId_dtor(&keyRec);
    }
    return (long long)found;
}
