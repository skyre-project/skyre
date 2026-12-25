// simple_list_string_heap_helpers.h — small shared helpers for the h2 reconstructions (no game code).
#pragma once
#include <string.h>

typedef unsigned long long u64;
typedef long long          i64;
typedef unsigned int       u32;
typedef unsigned short     u16;
typedef unsigned char      u8;

// Virtual call through slot byte-offset `off` of obj's vtable (the engine class
// isn't reconstructed yet; codegen is identical to a real virtual call).
template <class R, class... A>
inline R vcall(const void* obj, unsigned off, A... a)
{
    typedef R (*Fn)(const void*, A...);
    return (*reinterpret_cast<Fn const*>(*reinterpret_cast<char* const*>(obj) + off))(obj, a...);
}

template <class T>
inline T& at(void* base, unsigned off) { return *reinterpret_cast<T*>(static_cast<char*>(base) + off); }

extern "C" void BSSimpleList_Clear_7f6b0(void* node, void* fn, void* ctx);  // 14017f6b0: BSSimpleList node RemoveAll(fn, ctx)
extern "C" void operator_delete_sized(void* p, unsigned long long size) noexcept;  // 1415a743c: sized operator delete thunk

inline void* MemAlloc(u64 size);

// BSSimpleList<T>: head node stored inline; node = { T item; Node* next; }.
template <class T>
struct SimpleList
{
    struct Node
    {
        T     item;
        Node* next;

        ~Node() { BSSimpleList_Clear_7f6b0(this, nullptr, nullptr); }
        static void operator delete(void* p, unsigned long long sz) { operator_delete_sized(p, sz); }
    };

    Node head;

    bool empty() const { return !head.next && !head.item; }

    T PopFront()
    {
        T     item = head.item;
        Node* n = head.next;
        if (n) {
            head.next = n->next;
            head.item = n->item;
            n->next = nullptr;
            delete n;
        } else {
            head.item = T();
        }
        return item;
    }

    void RemoveItem(T a_item)
    {
        if (empty())
            return;
        Node* prev = &head;
        for (Node* cur = &head; cur; prev = cur, cur = cur->next) {
            if (cur->item == a_item) {
                if (cur == &head) {
                    Node* n = head.next;
                    if (n) {
                        head.next = n->next;
                        head.item = n->item;
                        n->next = nullptr;
                        delete n;
                    } else {
                        head.item = T();
                    }
                } else {
                    prev->next = cur->next;
                    cur->next = nullptr;
                    delete cur;
                }
                return;
            }
        }
    }
};

// ---- engine heap (MemoryManager singleton @0x14369a810, init-state @0x14369ac98) ----
struct MemoryManager; extern "C" MemoryManager DAT_14369a810;
extern "C" int  DAT_14369ac98;
extern "C" void  MemoryManager_OneTimeInit(void* mm, int* state);  // 140cde810: one-time init
extern "C" void* MemoryManager_Allocate_size_align_aligned(void* mm, u64 size, u32 align, bool aligned);  // 140cde250
extern "C" void  MemoryManager_Deallocate_de6a0(void* mm, void* p, bool aligned);  // 140cde6a0

inline void* GetMM()
{
    if (DAT_14369ac98 != 2)
        MemoryManager_OneTimeInit(&DAT_14369a810, &DAT_14369ac98);
    return &DAT_14369a810;
}
inline void* MemAlloc(u64 size) { return MemoryManager_Allocate_size_align_aligned(GetMM(), size, 0, false); }

inline void  MemFree(void* p) { MemoryManager_Deallocate_de6a0(GetMM(), p, false); }

// ---- BSStringT<char, 0xFFFF> : { char* data; u16 size; u16 cap; } ----
extern "C" int crt_memmove_s_0c1d0(void* dst, u64 dstSize, const void* src, u64 count);  // 14010c1d0: memmove_s
extern "C" int crt_memcpy_s_0c240(void* dst, u64 dstSize, const void* src, u64 count);  // 14010c240: memcpy_s

extern "C" void FreeBlockAndNull(void* str);  // 14010d6a0: BSString::~BSString (free data)
extern "C" bool BSString_Set_0d710(void* str, const char* s, u32 n);  // 14010d710: BSString::Set

struct BSString
{
    char* data;
    u16   size;
    u16   cap;

    BSString() : data(nullptr), size(0), cap(0) {}
    const char* c_str() const { return data ? data : ""; }
    bool        operator==(const char* s) const { return s ? _stricmp(c_str(), s) == 0 : !data; }
    ~BSString() { FreeBlockAndNull(this); }

    bool Set(const char* s, u32 n = 0) { return BSString_Set_0d710(this, s, n); }

    // BSStringT::Set body (out-of-line copy: sub_14010d710); inlined at some call sites.
    __forceinline bool SetInline(const char* s, u32 n = 0)
    {
        u32   len = s ? static_cast<u32>(strlen(s)) : 0;
        u32   need = (n ? n : len) + 1;
        char* old = data;
        char* buf = old;
        if (cap < need) {
            buf = static_cast<char*>(MemAlloc(need));
            data = buf;
            u32 newCap = buf ? need : 0;
            cap = static_cast<u16>(newCap <= 0xFFFF ? newCap : 0xFFFF);
            if (cap < need)
                need = cap;
            buf = data;
        }
        u32 copy = len < need ? len : need - 1;
        if (!buf)
            return copy != 0;
        if (!s) {
            if (need) {
                *buf = 0;
                size = 0;
            } else {
                data = nullptr;
                size = 0;
                cap = 0;
            }
        } else if (!cap) {
            size = 0;
        } else {
            if (buf > s && buf <= s + copy)
                crt_memmove_s_0c1d0(buf, cap, s, copy);
            else if (buf != s)
                crt_memcpy_s_0c240(buf, cap, s, copy);
            data[copy] = 0;
            size = static_cast<u16>(copy <= 0xFFFF ? copy : 0xFFFF);
        }
        if (old != data && old)
            MemFree(old);
        return copy != 0;
    }
};

// BSSimpleList<T> whose node-dtor / empty() are distinct out-of-line template
// instantiations (one per element type). `head` is the inline first node; the
// list's own dtor is just the head node's dtor.
template <class T, void (*NodeDtor)(void*), bool (*Empty)(const void*)>
struct SimpleListX
{
    struct Node
    {
        T     item;
        Node* next;

        Node() : item(), next(nullptr) {}
        explicit Node(T a_item) : item(a_item), next(nullptr) {}
        ~Node() { NodeDtor(this); }
        bool empty() const { return !next && !item; }  // only an empty head node
        static void* operator new(size_t sz) noexcept { return MemAlloc(sz); }
        static void  operator delete(void* p, unsigned long long sz) noexcept { operator_delete_sized(p, sz); }
    };

    Node head;

    bool empty() const { return Empty(this); }

    __forceinline void PushBack(T a_item)
    {
        Node* last = &head;
        while (last->next)
            last = last->next;
        if (!last->item)
            last->item = a_item;
        else
            last->next = new Node(a_item);
    }

    __forceinline void PopFrontNoReturn()
    {
        Node* n = head.next;
        if (n) {
            head.next = n->next;
            head.item = n->item;
            n->next = nullptr;
            delete n;
        } else {
            head.item = T();
        }
    }
};

// Owned-pointer list helper: delete every element, then the nodes.
template <class L>
__forceinline void DeleteAll(L* list)
{
    if (list) {
        while (!list->empty()) {
            delete list->head.item;
            list->PopFrontNoReturn();
        }
    }
}

// Engine-heap object: new -> MemoryManager, delete -> sized operator delete thunk.
struct HeapObject
{
    static void* operator new(size_t sz) noexcept { return MemAlloc(sz); }
    static void  operator delete(void* p, unsigned long long sz) noexcept { operator_delete_sized(p, sz); }
};
