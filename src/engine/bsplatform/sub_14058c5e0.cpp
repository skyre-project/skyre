// name: MarketplaceContent::GetOrCreate  // src: GUESS (confidence: high) (looks the content up by id, else constructs a bundle or plain content and inserts it in the map)
// Reconstruct sub_14058c5e0: lookup or create/register a 0x100/0xF8 node from self and insert into tree/array.
#include "types/MemoryManager.h"
#include <stddef.h>
#include <stdint.h>
#include <string.h>
#include <new>
#include "types/MarketplaceBundleContent.h"
#include "types/MarketplaceContent.h"
#include "global_names.h"  // global names

namespace {
// Struct_14058c5e0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14058c5e0_self {
    unsigned char _pad_0[0x259];
    unsigned char isBundle;  // 259  src: GUESS (medium)
};
static_assert(sizeof(Struct_14058c5e0_self) == 0x25A, "Struct_14058c5e0_self layout");
}
struct MemoryManager;

namespace {
// Struct_14058c5e0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14058c5e0_node {
    void* left;                        // 00  src: GUESS (medium)
    void* parent;                        // 08  src: GUESS (medium)
    void* right;                        // 10  src: GUESS (medium)
    unsigned short nodeFlags;               // 18  src: GUESS (low)
    unsigned char _pad_1A[0x6];
    unsigned char name;  // 20  src: GUESS (medium)
    unsigned char _pad_21[0xF];
    unsigned long long nameLength;           // 30  src: GUESS (medium)
    unsigned long long nameCapacity;           // 38  src: GUESS (medium)
    void* content;                        // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_14058c5e0_node) == 0x48, "Struct_14058c5e0_node layout");
}

namespace {
struct BSStr {
    char* data;
    unsigned int size;
    unsigned int pad;
};

struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};
}  // namespace

extern "C" {
extern char vtbl_1417e16e8[];
extern char DAT_141b58020[];
extern void* DAT_143210e88;
extern void** DAT_143210e98;
extern unsigned int DAT_143210ea0;
extern unsigned int DAT_143210ea8;
extern MemoryManager DAT_14369a810;
extern int DAT_14369ac98;

long long* std_string_assign_0d1b0(long long* self, const void* src, unsigned long long n);
bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);
unsigned long long MemoryManager_AllocAligned_0ec50(unsigned long long n);
void* MarketplaceContent_ctor_86410(void* a1, void* a2);
void* FindMarketplaceContent(char* obj);
void MarketplaceContent_UpdateFromUserContent(void* a1, void* a2);
struct MemoryManager;
void* crt_Tree_Insert_nohint(void* tree, void* out_iter, bool hint, void* key, void* node);
void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);
unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);
void BSPlatform_ContentId_dtor(char* self);
}

namespace {
struct BSStrWrap {
    BSStr s;
    __forceinline BSStrWrap(const char* src) {
        s.data = nullptr;
        s.size = 0;
        BSString_Set_0d710(&s, src ? src : str_Empty_19, 0);
    }
    __forceinline ~BSStrWrap() {}
};

struct KeyObjBase {
    int a;
    int b;
    BSStrWrap s1;
    __forceinline KeyObjBase(char* a1)
        : a(*(int*)(a1 + 0xD0)),
          b(*(int*)(a1 + 0xD4)),
          s1(*(const char**)(a1 + 0xD8)) {}
    __forceinline ~KeyObjBase() {
        BSPlatform_ContentId_dtor((char*)this);
    }
};

struct KeyObj : KeyObjBase {
    BSStrWrap s2;
    __forceinline KeyObj(char* a1)
        : KeyObjBase(a1),
          s2(*(const char**)(a1 + 0xE8)) {}
    __forceinline ~KeyObj() {}
};

struct Obj100 {
    char pad[0x100];
    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
};

struct ObjF8 {
    char pad[0xF8];
    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
};
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_14058c5e0(Struct_14058c5e0_self* self /* src: GUESS (medium) (object whose fields at 0xD0..0xE8 and 0x259 are read) */) {
    MarketplaceContent* result;  // src: GUESS (medium) (returned object, found or newly created)
    {
        KeyObj lookupKey(((char*)self));
        result = (MarketplaceContent*)FindMarketplaceContent((char*)&lookupKey);
    }
    if (result) {
        MarketplaceContent_UpdateFromUserContent(result, self);
    } else {
        IAllocatorFunctor functor;
        if (self->isBundle != 0) {
            MarketplaceBundleContent* mem = (MarketplaceBundleContent*)(Obj100::operator new(sizeof(Obj100)));  // src: GUESS (medium) (raw storage for new node)
            if (mem)
                result = mem->Construct_14058d1c0(self);
            else
                result = nullptr;
            functor.vtbl = vtbl_1417e16e8;
            functor.alloc = &g_BSPlatform_DispatchToMatchingEntries_BSTArrayHeapAllocator;
            unsigned idx = BSTArrayBase_AddUninitialized(&g_BSTreeClear_BSTArrayBase, &functor, g_MarketplaceManager_GetOrCreateBundleContent_int, 8);  // src: GUESS (low) (slot index in array)
            g_BSPlatform_DispatchToMatchingEntries_BSTArrayHeapAllocator[idx] = result;
        } else {
            MarketplaceContent* mem = (MarketplaceContent*)(ObjF8::operator new(sizeof(ObjF8)));  // src: GUESS (medium) (raw storage for new node)
            if (mem)
                result = (MarketplaceContent*)MarketplaceContent_ctor_86410(mem, self);
            else
                result = nullptr;
        }
        {
            KeyObj insertKey(((char*)self));
            const char* s = str_Empty_19;  // src: GUESS (medium) (key string, empty if unset)
            if (insertKey.s2.s.data)
                s = insertKey.s2.s.data;
            Struct_14058c5e0_node* node = (Struct_14058c5e0_node*)MemoryManager_AllocAligned_0ec50(0x48);  // src: GUESS (medium) (0x48-byte tree node)
            node->left = g_pNode;
            node->parent = g_pNode;
            node->right = g_pNode;
            node->nodeFlags = 0;
            node->nameLength = 0;
            node->nameCapacity = 0xF;
            node->name = 0;
            unsigned long long len = -1;  // src: GUESS (medium) (strlen of key)
            do {
                ++len;
            } while (s[len] != 0);
            std_string_assign_0d1b0((long long*)&node->name, s, len);
            node->content = result;
            crt_Tree_Insert_nohint(&g_pNode, &functor, false, &node->name, node);
        }
    }
    return result;
}
