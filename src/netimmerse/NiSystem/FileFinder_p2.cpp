// FileFinder: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/FileFinder.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with FileFinder.cpp.
#include "types/FileFinder.h"
#include "types/BSStringPool__Entry.h"
#include "types/MemoryManager.h"
#include "types/_nested.h"
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names
struct BSStringPool__Entry;
struct MemoryManager;
// Opaque_140eb3330_item: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140eb3330_item;
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];
extern "C" char DAT_141b58020[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {
struct IAllocatorFunctor {
    void* vftable;
    void* allocator;
};
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" long long* BSFixedString_ctor_b1090(void* dst, BSStringPool__Entry* src);  // 140eb1090
extern "C" void BSFixedString_Release(void* p);  // 140eb1100
extern "C" void* BSSimpleList_char_const_ptr64_dtor(void* self, char a2);  // 140eb40b0
extern "C" unsigned char sub_140eb4180(char* a);
extern "C" bool BShkbUtils_BuildResourcePath(const char* dirPath, const void* src, void* outPath);  // 140ec0e50
extern "C" unsigned short SplitPathAtLastSeparator(void* src, void* p2, void* p3);  // 140ec0f70
extern "C" unsigned int FileFinder_PlatformBuildFileList(const char* a1, const char* a2, void** a3);  // 140ec3fb0
extern "C" void operator_delete_sized(void* p, unsigned long long size) noexcept;  // 1415a743c
// 1415a743c
namespace {
struct ListNode {
    void* item;
    ListNode* next;

    static void* operator new(size_t size) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }
    static void operator delete(void* p) noexcept {
        operator_delete_sized(p, 0x10);
    }
    ListNode() : item(nullptr), next(nullptr) {}
};

struct PathBuf {
    char buf[264];
    const char* ptr;
    int len;
    int pad;
};
}
// Opaque_140eb3930_item: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140eb3930_item;
namespace {
struct Node {
    void* item;
    Node* next;
    __forceinline ~Node() noexcept {
        item = nullptr;
    }
    static void operator delete(void* p, size_t s) noexcept {
        operator_delete_sized(p, s);
    }
};
}

// sub_140eb3330  name: FileFinder::BuildFileArray  // src: LE_MAP (?BuildFileArray@FileFinder@@SA_NPBDAAV?$BSTArray@VBSFixedString@@VBSTArrayHeapAllocator@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140eb3330: populates a string array with directory entries and cleans up the temporary list
// static
bool FileFinder::BuildFileArray(const char* path /* src: GUESS (medium) */, clib::BSTArray<void>* outArray /* src: GUESS (medium) */) {
    SKD_FN(140eb3330);
    IAllocatorFunctor functor;  // src: GUESS (medium) allocator functor for array growth
    PathBuf path1;  // src: GUESS (low) first temp path buffer
    PathBuf path2;  // src: GUESS (low) second temp path buffer
    void* tempSlot;  // src: GUESS (low) scratch slot for string conversion

    path1.ptr = nullptr;
    path1.len = 0;
    path2.ptr = nullptr;
    path2.len = 0;

    SplitPathAtLastSeparator((void*)path, path1.buf, path2.buf);

    const char* defaultStr = str_Empty_19;  // src: GUESS (low) fallback string
    const char* pathArg = defaultStr;  // src: GUESS (low) path to enumerate
    if (path1.ptr) {
        pathArg = path1.ptr;
    }
    BShkbUtils_BuildResourcePath(pathArg, defaultStr, path1.buf);

    ListNode* nodeList = new ListNode();  // src: GUESS (medium) list of directory entries
    if (path1.ptr) {
        defaultStr = path1.ptr;
    }

    unsigned int entryCount = FileFinder_PlatformBuildFileList(path, defaultStr, (void**)nodeList);  // src: GUESS (medium) number of entries found
    ListNode* node = nodeList;  // src: GUESS (medium) iteration cursor
    bool result = (entryCount != 0);  // src: GUESS (medium) return value

    if (entryCount != 0) {
        unsigned int capacity = outArray->capacity;  // src: GUESS (medium) current array capacity
        unsigned int required = outArray->size + entryCount;  // src: GUESS (medium) size needed after append
        if (required > capacity) {
            functor.vftable = vtbl_1417e16e8;
            functor.allocator = outArray;
            BSTArrayBase_SetAllocSize(&outArray->size, &functor, capacity, required, 8);
        }
        if (!nodeList) {
            return result;
        }
        do {
            if (!node->item) {
                break;
            }
            BSStringPool__Entry* strObj = (BSStringPool__Entry*)BSFixedString_ctor_b0f90(&tempSlot, (const char*)node->item);  // src: GUESS (medium) converted string
            functor.vftable = vtbl_1417e16e8;
            functor.allocator = outArray;
            unsigned int slot = BSTArrayBase_AddUninitialized(&outArray->size, &functor, outArray->capacity, 8);  // src: GUESS (medium) index of new element
            functor.vftable = vtbl_1417e1408;
            BSFixedString_ctor_b1090(*(char**)outArray + (unsigned long long)slot * 8, strObj);
            BSFixedString_Release(&tempSlot);
            node = node->next;
        } while (node);
    }

    if (nodeList) {
        while (!sub_140eb4180((char*)nodeList)) {
            Opaque_140eb3330_item* item = (Opaque_140eb3330_item*)nodeList->item;  // src: GUESS (medium) entry payload to free
            if (MemoryManager_Instance_uiinitFence != 2) {
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            }
            MemoryManager_Instance_cbuffer.Deallocate(item, false);
            ListNode* nextNode = nodeList->next;  // src: GUESS (medium) following node
            if (nextNode) {
                nodeList->next = nextNode->next;
                nodeList->item = nextNode->item;
                nextNode->next = nullptr;
                nextNode->item = nullptr;
                operator_delete_sized(nextNode, 0x10);
            } else {
                nodeList->item = nullptr;
            }
        }
        for (ListNode* it = nodeList->next; it; nodeList->next = it) {  // src: GUESS (medium) walks remaining nodes
            ListNode** nextPtr = &it->next;  // src: GUESS (low) link slot of current node
            it = *nextPtr;
            *nextPtr = nullptr;
            ListNode* n = nodeList->next;  // src: GUESS (low) node detached for release
            if (n) {
                BSSimpleList_char_const_ptr64_dtor(n, 1);
            }
        }
        nodeList->item = nullptr;
        operator_delete_sized(nodeList, 0x10);
    }

    return result;
}

// sub_140eb3930  name: FileFinder::DeleteFileNameList  // src: FO4_PDB (order: between 140eb3600 and 140eb3c60; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 291, here 220)
// sub_140eb3930: drain and free pointer list and its head node
// static
void FileFinder::DeleteFileNameList(void* list__p) {
    SKD_FN(140eb3930);
    Node** list /* src: GUESS (medium) */ = (Node**)list__p;
    if (*list) {
        try {
            while (true) {
                Node* cur = *list;  // src: GUESS (medium)
                if (!cur->next && !cur->item) {
                    // last node: clear and free it, empty the list
                    if (cur) {
                        cur->item = nullptr;
                        operator_delete_sized(cur, 0x10);
                    }
                    *list = nullptr;
                    return;
                }
                Opaque_140eb3930_item* item = (Opaque_140eb3930_item*)cur->item;  // src: GUESS (medium)
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                // release the item through the memory manager
                MemoryManager_Instance_cbuffer.Deallocate(item, false);
                Node* head = *list;  // src: GUESS (medium)
                Node* next = head->next;  // src: GUESS (medium)
                if (next) {
                    // pull the following node into the head and free it
                    head->next = next->next;
                    head->item = next->item;
                    next->next = nullptr;
                    next->item = nullptr;
                    operator_delete_sized(next, 0x10);
                } else {
                    head->item = nullptr;
                }
            }
        } catch (...) {
            throw;
        }
    } else {
        *list = nullptr;
    }
}
