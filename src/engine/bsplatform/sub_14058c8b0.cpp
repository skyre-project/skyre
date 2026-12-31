// name: MarketplaceContentCollection::GetOrCreate  // src: GUESS (confidence: high) (looks the collection up by id and updates it, else constructs one and inserts it in the map)
// sub_14058c8b0: keyed lookup of an object from a1's fields; on miss, allocates a 0x48-byte record, copies a name and registers it.
#include "types/MarketplaceContent.h"
#include "types/MemoryManager.h"
#include "types/BSPlatform__BSUserContentCollection.h"
#include "types/MarketplaceContentCollection.h"
#include "skd_ints.h"

namespace {
// Struct_14058c8b0_allocRaw: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14058c8b0_allocRaw {
    long long left;                    // 00  src: GUESS (medium)
    long long parent;                    // 08  src: GUESS (medium)
    long long right;                    // 10  src: GUESS (medium)
    unsigned short nodeFlags;               // 18  src: GUESS (low)
    unsigned char _pad_1A[0x6];
    unsigned char name;  // 20  src: GUESS (medium)
    unsigned char _pad_21[0xF];
    long long nameLength;                    // 30  src: GUESS (medium)
    unsigned long long nameCapacity;           // 38  src: GUESS (medium)
    void* content;                        // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_14058c8b0_allocRaw) == 0x48, "Struct_14058c8b0_allocRaw layout");
}

struct BSStr;
extern "C" char DAT_141b58020[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" long long DAT_143210e88;
extern "C" long long* std_string_assign_0d1b0(void* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" unsigned long long MemoryManager_AllocAligned_0ec50(unsigned long long n);  // 14010ec50
#include <stdint.h>
#include "global_names.h"  // global names
struct MarketplaceContent;
struct MemoryManager;
extern "C" MarketplaceContent* FindMarketplaceContent(void* obj);  // 1405869a0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10
extern "C" void* crt_Tree_Insert_nohint(void* g, void* out, bool flags, void* str, void* obj);  // 14058e5b0

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" long long sub_14058c8b0(BSPlatform__BSUserContentCollection* item /* src: GUESS (low) */) {
    BSPlatform__BSUserContentCollection* const self_ = item;
    struct alignas(8) v13_frame {  // frame_fix: retail frame object outSlot (outSlot), class 20
        char v13;  // 00
        unsigned char _pad_1[0xF];
    } v13_ff;
    typedef char v13_ff_t;
    v13_ff_t& outSlot = v13_ff.v13;
    // splitlocal_fix: retail stack record rsp+0x48..0x50 {v14 +0x0, v15 +0x4} as ONE object (were separate locals)
    // ONE 0x28 record (retail rsp0-0x40): v14/v15 (+0x0), BSString keyBuffer/keyLength (+0x8), BSString Src/srcTail (+0x18);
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
    int& keyA = keyRec.v14;  // src: GUESS (low) (first int of key, from item+0xB0)
    int& keyB = keyRec.v15;  // src: GUESS (low) (second int of key, from item+0xB4)
    keyA = self_->id.kind;
    keyB = self_->id.hasInnerFolder;
    auto& v16_s = keyRec.s16;
    v16_s.a = 0;
    v16_s.b = 0;
    long long& keyBuffer = v16_s.a;
    int& keyLength = v16_s.b;
    char* insertText = str_Empty_19;
    char* firstText = str_Empty_19;
    if (self_->id.name.data) firstText = self_->id.name.data;
    BSString_Set_0d710(&keyBuffer, firstText, 0);
    // splitlocal_fix: retail stack record rsp+0x60..0x6c {Src +0x0, srcTail +0x8} as ONE object (were separate locals)
    unsigned char(&slf_Src)[0x10] = keyRec.src;
    using slf_Src_t0 = void*;
    slf_Src_t0& Src = *reinterpret_cast<slf_Src_t0*>(slf_Src + 0x0 + 0x0);
    static_assert(sizeof(slf_Src_t0) <= 0x8, "splitlocal_fix: Src overruns its retail slot");
    using slf_Src_t1 = int;
    slf_Src_t1& srcTail = *reinterpret_cast<slf_Src_t1*>(slf_Src + 0x0 + 0x8);
    static_assert(sizeof(slf_Src_t1) <= 0x4, "splitlocal_fix: srcTail overruns its retail slot");
    Src = nullptr;
    srcTail = 0;
    char* secondText = str_Empty_19;
    if (self_->id.path.data) secondText = self_->id.path.data;
    BSString_Set_0d710(&Src, secondText, 0);
    MarketplaceContent* found = FindMarketplaceContent(&keyRec);  // src: GUESS (medium) (cache hit object or null)
    BSPlatform_ContentId_dtor(&keyRec);
    if (found) {
        ((void (*)(void*, void*))(*(MarketplaceContent_vtbl**)found)->vf7)(found, item);
    } else {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MarketplaceContentCollection* memBlock = (MarketplaceContentCollection*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xF8, 0, 0);  // src: GUESS (medium) (raw 0xF8-byte allocation)
        if (memBlock)
            found = memBlock->Construct((long long)item);
        else
            found = nullptr;
        keyA = self_->id.kind;
        keyB = self_->id.hasInnerFolder;
        keyBuffer = 0;
        keyLength = 0;
        char* firstTextCopy = str_Empty_19;
        if (self_->id.name.data) firstTextCopy = self_->id.name.data;
        BSString_Set_0d710(&keyBuffer, firstTextCopy, 0);
        Src = nullptr;
        srcTail = 0;
        char* secondTextCopy = str_Empty_19;
        if (self_->id.path.data) secondTextCopy = self_->id.path.data;
        BSString_Set_0d710(&Src, secondTextCopy, 0);
        if (Src) insertText = (char*)Src;
        Struct_14058c8b0_allocRaw* allocRaw = (Struct_14058c8b0_allocRaw*)MemoryManager_AllocAligned_0ec50(0x48);  // src: GUESS (medium) (0x48-byte record allocation)
        Struct_14058c8b0_allocRaw* newObj = allocRaw;  // src: GUESS (medium) (new registered record)
        newObj->left = g_pNode;
        newObj->parent = g_pNode;
        newObj->right = g_pNode;
        newObj->nodeFlags = 0;
        newObj->nameLength = 0;
        newObj->nameCapacity = 0xF;
        newObj->name = 0;
        u64 n = 0xFFFFFFFFFFFFFFFFull;
        do
            ++n;
        while (insertText[n]);
        std_string_assign_0d1b0(&newObj->name, insertText, n);
        newObj->content = found;
        crt_Tree_Insert_nohint(&g_pNode, &outSlot, 0, &newObj->name, newObj);
        BSPlatform_ContentId_dtor(&keyRec);
    }
    return (long long)found;
}
