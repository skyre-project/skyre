// name: EventNodeManager::ProcessNamedEventMatch  // src: GUESS (confidence: low) (matches query strings in node lists, fills arrays from input, dispatches completion event 0x34)
// sub_1405838b0: updates query/search result tracking, appends or merges entries into pending node, and dispatches completion notifications
#include "types/BSPlatform__BSUserContent.h"
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
struct BSStr {
    const char* data;
    uint64_t pad;
};

struct IAllocatorFunctor {
    void* vptr;
};

struct PtrVec {
    void* first;
    void* last;
    void* end;
};
}

extern "C" char DAT_141b58020[];
extern "C" void* vtbl_1417e1408[];
extern "C" void* vtbl_1417e16e8[];

extern "C" __declspec(dllimport) int _stricmp(const char*, const char*);
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn();

extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" long long vector_void_ptr_Emplace_reallocate(PtrVec* v, void* where, unsigned long long* val);  // 14011a950
extern "C" void sub_1405843a0(void* self, uintptr_t content);
extern "C" long long BSPlatform_UnlinkAndFreeNode(long long* node, long long* head);  // 1405846e0
extern "C" void BSPlatform_BSUserContent_ctor_84ba0(uintptr_t self, uintptr_t other);  // 140584ba0
extern "C" void BSPlatform_NotifyUserContentEvent(unsigned event, void* contents, unsigned id, bool onlyValid);  // 140587640
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" bool BSPlatform_BSUserContent_IsDownloaded(uintptr_t a1);  // 14125d340
extern "C" void operator_delete_sized(void* p, size_t size);  // 1415a743c
extern "C" void BSPlatform_DispatchListenerEvent(unsigned code, void* arg2, unsigned arg3);  // 1415bb460

namespace {
struct AllocFunctorScope {
    IAllocatorFunctor base;
    void* alloc;

    __forceinline AllocFunctorScope(void* a) {
        base.vptr = vtbl_1417e16e8;
        alloc = a;
    }
    __forceinline ~AllocFunctorScope() {
        base.vptr = vtbl_1417e1408;
    }
};

struct ScopedVec {
    PtrVec v;

    __forceinline ScopedVec() {
        v.first = nullptr;
        v.last = nullptr;
        v.end = nullptr;
    }
    __forceinline ~ScopedVec() {
        char* p = (char*)v.first;
        if (p) {
            size_t bytes = ((char*)v.end - p) & ~(size_t)7;
            char* raw = p;
            if (bytes >= 0x1000) {
                bytes += 0x27;
                p = *((char**)raw - 1);
                if ((size_t)(raw - p - 8) > 0x1F) {
                    _invalid_parameter_noinfo_noreturn();
                }
            }
            operator_delete_sized(p, bytes);
        }
    }
};

struct EntryItem {
    const char* name;
    uint64_t pad08;
    uint64_t count;
    uint8_t flag18;
};

struct Node {
    char pad00[0x10];
    BSStr* strBegin;
    BSStr* strEnd;
    uint64_t strCap;
    uintptr_t arrData;
    uint32_t arrCap;
    uint32_t pad34;
    uint32_t arrSize;
    uint32_t pad3C;
    Node* next;
};

struct Manager {
    char pad00[0x10];
    uint32_t id;
    uint32_t pad14;
    EntryItem** itemsBegin;
    EntryItem** itemsEnd;
    uint64_t itemsCap;
    Node* head;
};

struct InputArray {
    uintptr_t data;
    uint64_t pad08;
    uint32_t size;
};

__forceinline bool MatchStr(const char* s, const char* query) {
    const char* p = str_Empty_19;
    if (s)
        p = s;
    if (query)
        return _stricmp(p, query) == 0;
    return s == nullptr;
}
}

extern "C" void sub_1405838b0(Manager* self /* src: GUESS (medium) */,
                              const char* query /* src: GUESS (medium) */,
                              InputArray* input /* src: GUESS (medium) */) {
    // First pass: bump the count of the first entry whose name matches the query.
    for (EntryItem** it = self->itemsBegin; it != self->itemsEnd; ++it) {
        EntryItem* item = *it;
        if (MatchStr(item->name, query)) {
            ++item->count;
            if (input->size < 0x28u)
                item->flag18 = 1;
            break;
        }
    }

    Node** headPtr = &self->head;
    Node* curr = *headPtr;
    while (curr) {
        BSStr* j = curr->strBegin;
        for (;; ++j) {
            if (j == curr->strEnd)
                goto next_node;
            if (MatchStr(j->data, query))
                break;
        }

        // Matched string: fill the node's array from input (first time) or append to it.
        for (BSStr* k = curr->strBegin; k != curr->strEnd; ++k) {
            if (MatchStr(k->data, query)) {
                if (curr->arrSize == 0) {
                    uint32_t i = 0;
                    if (input->size > 0) {
                        do {
                            BSPlatform__BSUserContent* elem = (BSPlatform__BSUserContent*)(input->data + (uintptr_t)i * 0x2A8);
                            if (BSPlatform_BSUserContent_IsDownloaded((uintptr_t)elem) || elem->isBundle) {
                                AllocFunctorScope fn(&curr->arrData);
                                unsigned idx = BSTArrayBase_AddUninitialized(&curr->arrSize, &fn.base, curr->arrCap, 0x2A8);
                                if (idx != 0xFFFFFFFFu) {
                                    BSPlatform_BSUserContent_ctor_84ba0(curr->arrData + (uintptr_t)idx * 0x2A8, (uintptr_t)elem);
                                }
                            }
                            ++i;
                        } while (i < input->size);
                    }
                } else {
                    uint32_t i = 0;
                    if (input->size > 0) {
                        do {
                            sub_1405843a0(curr, input->data + (uintptr_t)i * 0x2A8);
                            ++i;
                        } while (i < input->size);
                    }
                }
                break;
            }
        }

        // Remove the matched string from the node by shifting the tail down one slot.
        {
            BSStr* p = curr->strBegin;
            BSStr* end = curr->strEnd;
            if (p != end) {
                while (!MatchStr(p->data, query)) {
                    ++p;
                    end = curr->strEnd;
                    if (p == end)
                        goto check_empty;
                }
                BSStr* moveEnd = curr->strEnd;
                BSStr* next = p + 1;
                if (next != moveEnd) {
                    do {
                        const char* src = str_Empty_19;
                        if (next->data)
                            src = next->data;
                        BSString_Set_0d710(next - 1, src, 0);
                        ++next;
                    } while (next != moveEnd);
                    moveEnd = curr->strEnd;
                }
                FreeBlockAndNull((void**)(moveEnd - 1));
                curr->strEnd -= 1;
            }
        }

    check_empty:
        if (curr->strBegin != curr->strEnd) {
        next_node:
            curr = curr->next;
            continue;
        }

        // Node has no strings left: notify, unlink it, and check whether all entries are flagged.
        BSPlatform_NotifyUserContentEvent(0x32, &curr->arrData, self->id, true);
        BSPlatform_UnlinkAndFreeNode((long long*)curr, (long long*)headPtr);

        EntryItem** it = self->itemsBegin;
        EntryItem** endIt = self->itemsEnd;
        while (it != endIt) {
            if (!(*it)->flag18)
                return;
            ++it;
        }

        // All entries flagged: dispatch the completion event (BSPlatform::DispatchListenerEvent).
        {
            ScopedVec vec;
            unsigned long long idVal = self->id;
            vector_void_ptr_Emplace_reallocate(&vec.v, nullptr, &idVal);
            BSPlatform_DispatchListenerEvent(0x34, &vec.v, 0);
        }
        return;
    }
}
