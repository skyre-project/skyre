// name: BGSCreatedObjectManager::DecrementRef  // src: COMMONLIB (CommonLibSSE-po3)
// sub_14063f650 - release one reference-count from a cell's per-form ref table
// (two BSTScatterTables at param_1+0x40/+0x70 depending on the object's vfunc
// 0x308). Looks up the form key (param_2+0x14), decrements its count; when it
// reaches zero the entry is unlinked from the table (with the standard
// scatter-table backshift) and the value finalised via sub_14064df30. Guards the
// whole update under the recursive lock acquired by sub_140199fa0.
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14063f650_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14063f650_node {
    unsigned char _pad_0[0x8];
    long long createdForm;                    // 08  src: GUESS (medium)
    long long useCount;                    // 10  src: GUESS (medium)
    void* next;                        // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14063f650_node) == 0x20, "Struct_14063f650_node layout");
}

namespace {
// Struct_14063f650_form: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14063f650_form {
    unsigned char _pad_0[0x14];
    int formKey;  // 14  src: GUESS (low)
};
static_assert(sizeof(Struct_14063f650_form) == 0x18, "Struct_14063f650_form layout");
}

namespace {
// Struct_14063f650_table: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14063f650_table {
    unsigned char _pad_0[0x4];
    int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* sentinel;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    long long entries;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_14063f650_table) == 0x28, "Struct_14063f650_table layout");
}

namespace {
// Struct_14063f650_nextNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14063f650_nextNode {
    long long key;                    // 00  src: GUESS (medium)
    long long createdForm;                    // 08  src: GUESS (medium)
    long long useCount;                    // 10  src: GUESS (medium)
    long long next;                    // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14063f650_nextNode) == 0x20, "Struct_14063f650_nextNode layout");
}
typedef long long (*VF)(...);

extern "C" void BSAutoLock_BSSpinLock_ctor(void*, long long);  // 140199fa0
extern "C" void BSCRC32_CRC_4Bytes(unsigned*, int);  // 140ce2570
struct GarbageCollector;
extern "C" void BSTHashMap_Insert_40b30(long long, void*, void*, void*);  // 140640b30
extern "C" void GarbageCollector_Add_4df30(GarbageCollector* self, long long* obj);  // 14064df30

__declspec(dllimport) int* _errno(void);
__declspec(dllimport) void _invalid_parameter_noinfo(void);
__declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);

extern "C" GarbageCollector* DAT_14219e5d0;

extern "C" void sub_14063f650(long long owner /* src: GUESS (medium) */, Struct_14063f650_form* form /* src: GUESS (medium) */) {
    if (form == 0)
        return;

    unsigned long* lock;  // src: GUESS (high) (recursive lock owner/count, thread-id checked at exit)
    char scratch[8];  // src: GUESS (low) (output buffer for sub_140640b30)
    unsigned hashOut[2];  // src: GUESS (low) (sub_140ce2570 output)
    unsigned hashOut2[2];  // src: GUESS (low) (sub_140ce2570 output, second lookup)
    unsigned keyBuf[2];  // src: GUESS (low) (form key staged for sub_140640b30)
    struct {
        long long value;
        long long uses;
    } entry = {0, 0};  // as the table holds it: Insert copies all 16 bytes
    int *node = 0, *cursor, *prevNode;  // src: GUESS (low) (scatter-table chain cursors)

    BSAutoLock_BSSpinLock_ctor(&lock, owner + 200);
    char altTable = (*(VF*)(*(long long*)form + 0x308))((long long*)form);  // src: GUESS (medium) (vfunc 0x308 selects table)
    long long tableOffset = altTable != '\0' ? 0x70 : 0x40;  // src: GUESS (medium) (0x40 or 0x70 table selector)
    int formKey = form->formKey;  // src: GUESS (high) (form key used as hash input)
    Struct_14063f650_table* table = (Struct_14063f650_table*)(tableOffset + owner);  // src: GUESS (medium) (selected scatter table)
    BSCRC32_CRC_4Bytes(hashOut, formKey);

    bool removed = false;
    if (table->entries != 0) {
        cursor = (int*)((unsigned long long)(table->capacity - 1U & hashOut[0]) * 0x20 +
                        table->entries);
        bool atEnd = *(long long*)(cursor + 6) == 0;  // src: GUESS (low)
        while (!atEnd) {
            if (*cursor == formKey) {
                entry.value = *(long long*)(cursor + 2);
                formKey = (int)*(long long*)(cursor + 4) + -1;
                entry.uses = ((unsigned long long)*(long long*)(cursor + 4) & 0xffffffff00000000ULL) | (unsigned)formKey;
                if (formKey == 0) {
                    formKey = form->formKey;
                    BSCRC32_CRC_4Bytes(hashOut2, formKey);
                    table = (Struct_14063f650_table*)*(long long*)(tableOffset + 0x20 + owner);
                    prevNode = 0;
                    if (table == 0 ||
                        (cursor = (int*)((unsigned long long)(*(int*)(tableOffset + 4 + owner) - 1U & hashOut2[0]) * 0x20 + (long long)table),
                         *(long long*)(cursor + 6) == 0))
                        goto LAB_7e1;
                    goto LAB_762;
                }
                keyBuf[0] = form->formKey;
                BSTHashMap_Insert_40b30((long long)table, keyBuf, &entry, scratch);
                break;
            }
            cursor = *(int**)(cursor + 6);
            atEnd = cursor == (int*)table->sentinel;
        }
    }
    goto LAB_816;

    while (cursor = (int*)((Struct_14063f650_node*)node)->next, prevNode = node,
           (int*)((Struct_14063f650_node*)node)->next != *(int**)(tableOffset + 0x10 + owner)) {
    LAB_762:
        node = cursor;
        if (*node == formKey) {
            entry.value = ((Struct_14063f650_node*)node)->createdForm;
            entry.uses = ((Struct_14063f650_node*)node)->useCount;
            Struct_14063f650_nextNode* nextNode = (Struct_14063f650_nextNode*)*(long long**)&((Struct_14063f650_node*)node)->next;
            long long* tail = *(long long**)(tableOffset + 0x10 + owner);
            if ((long long*)nextNode == tail) {
                if (prevNode != 0)
                    *(long long**)(prevNode + 6) = tail;
                node[6] = 0;
                node[7] = 0;
            } else {
                node[6] = 0;
                node[7] = 0;
                if (nextNode == 0) {
                    node[0] = 0;
                    node[1] = 0;
                    node[2] = 0;
                    node[3] = 0;
                    node[4] = 0;
                    node[5] = 0;
                    node[6] = 0;
                    node[7] = 0;
                    *_errno() = 0x16;
                    _invalid_parameter_noinfo();
                } else {
                    long long tmp = nextNode->createdForm;
                    *(long long*)node = nextNode->key;
                    ((Struct_14063f650_node*)node)->createdForm = tmp;
                    tmp = nextNode->next;
                    ((Struct_14063f650_node*)node)->useCount = nextNode->useCount;
                    *(long long*)&((Struct_14063f650_node*)node)->next = tmp;
                }
                nextNode->next = 0;
            }
            cursor = (int*)(tableOffset + 8 + owner);
            *cursor = *cursor + 1;
            break;
        }
    }
LAB_7e1:
    GarbageCollector_Add_4df30(g_pGarbageCollector, (long long*)entry.value);
LAB_816:
    if (lock != 0 && GetCurrentThreadId() == *lock) {
        if (lock[1] == 1) {
            *lock = 0;
            _InterlockedCompareExchange((long*)(lock + 1), 0, 1);
        } else {
            _InterlockedExchangeAdd((long*)(lock + 1), -1);
        }
    }
    (void)removed;
}
