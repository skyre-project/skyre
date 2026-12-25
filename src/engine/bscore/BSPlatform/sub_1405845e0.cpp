// name: AppendNamedNodeToList  // src: GUESS (confidence: low) (allocates a 0x48-byte node from a name, walks the list tail, appends it; no names pin the owner clas)
// sub_1405845e0: allocate and construct 0x48-byte node and append to list
#include "types/MemoryManager.h"
#include <new>

struct BSStr {
    char* data;
    unsigned int len;
    unsigned int pad;
};

extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" volatile int DAT_14369ac98;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c: operator delete
extern "C" bool BSString_Set_0d710(void* str /* src: GUESS (medium) */, const char* src /* src: GUESS (medium) */, unsigned int reserve /* src: GUESS (low) */);  // 14010d710
extern "C" char* BSTArrayHeapAllocator_ctor(void* obj /* src: GUESS (low) */);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(void* obj /* src: GUESS (low) */);  // 140ce0970
extern "C" void FreeBlockAndNull(void*) noexcept;  // 14010d6a0
extern "C" void DestroyElementsAndFreeArray(void*) noexcept;  // 140585880
extern "C" void BSTArrayHeapAllocator_dtor(void*) noexcept;  // 140ce0f30

namespace {
struct StrMember {
    BSStr s;
    __forceinline StrMember(const char* src /* src: GUESS (medium) */) {
        s.data = nullptr;
        s.len = 0;
        BSString_Set_0d710(&s, src, 0);
    }
    __forceinline ~StrMember() noexcept {
        FreeBlockAndNull(this);
    }
};

struct SubA {
    char buf[0x10];
    __forceinline SubA() { BSTArrayHeapAllocator_ctor(buf); }
    __forceinline ~SubA() noexcept { BSTArrayHeapAllocator_dtor(buf); }
};

struct SubB {
    char buf[0x08];
    __forceinline SubB() { BSTArrayBase_ctor(buf); }
};

struct PairMember {
    SubA a;
    SubB b;
    __forceinline PairMember() : a(), b() {}
    __forceinline ~PairMember() noexcept { DestroyElementsAndFreeArray(this); }
};

struct FullNode {
    StrMember str;
    void* f10;
    void* f18;
    void* f20;
    PairMember pair;
    FullNode* next;

    static void* operator new(size_t sz /* src: GUESS (medium) */) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }

    static void operator delete(void* p, size_t size) noexcept { operator_delete_sized(p, size); }

    __forceinline FullNode(const char* src /* src: GUESS (medium) */)
        : str(src), f10(nullptr), f18(nullptr), f20(nullptr), pair(), next(nullptr) {}
};
}  // namespace

extern "C" FullNode* sub_1405845e0(const char* name /* src: GUESS (medium) */, FullNode** head /* src: GUESS (medium) */) {
    FullNode* node = new FullNode(name);  // src: GUESS (medium)
    FullNode* cur = *head;  // src: GUESS (medium)
    if (!cur) {
        *head = node;
        return node;
    }
    for (FullNode* i = cur->next; i; i = i->next)  // src: GUESS (medium)
        cur = i;
    cur->next = node;
    return node;
}
