// name: Script::NeedsUpdate  // src: FO4_PDB (order: between 140342c80 and 140342fd0; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 513, here 557)
// sub_140342d90 -- "differs" predicate (returns 1 if *this != other, 0 if equal).
// Compares an optional name (guarded against re-entrancy), a byte blob, and two
// inline simple-lists (one of records compared via sub_140387520, one of pointers
// compared by their +0x10 payload).
#include "types/Script.h"
#include <string.h>
#include "mem_tag_scope_fld_list_node.h"
#include "global_names.h"  // global names

namespace {
// Struct_140342d90_item: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140342d90_item {
    unsigned char _pad_0[0x10];
    long long form;  // 10  src: GUESS (low)
};
}

namespace {
// Struct_140342d90_item_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140342d90_item_b {
    unsigned char _pad_0[0x10];
    long long form;  // 10  src: GUESS (low)
};
}

namespace {
// Struct_140342d90_other: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140342d90_other {
    unsigned char _pad_0[0x10];
    char* editorID;  // +10  src: GUESS (medium)
    unsigned short editorIDLength;  // +18  src: GUESS (medium)
    unsigned char _pad_1A[0x16];
    char* compiledData;  // +30  src: GUESS (medium)
    unsigned char _pad_38[0x8];
    int refObjectCount;  // +40  src: GUESS (medium)
    unsigned int dataSize;  // +44  src: GUESS (medium)
    unsigned char _pad_48[0x8];
    unsigned char variables[0x10];          // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char refObjects[0x8];           // 60  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140342d90_other) == 0x68, "Struct_140342d90_other layout");
}

extern "C" char DAT_1421a3788;
extern "C" char sub_140387520(void*, void*);

static unsigned long long CountSet(LNode* n /* src: GUESS (medium) */) {
    unsigned c = 0;  // src: GUESS (medium) -- count of non-null items
    while (n) {
        void* v = n->item;  // src: GUESS (medium)
        n = n->next;
        if (v) ++c;
    }
    return c;
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long sub_140342d90(Script* self /* src: GUESS (medium) */, Struct_140342d90_other* other /* src: GUESS (medium) */) {
    // Re-entrancy guard around the editor-name lookup (vtbl slot 0x32 = GetFormEditorID).
    if (g_BGSBipedModelList_ResolveListFormRef_flag == 0) {
        g_BGSBipedModelList_ResolveListFormRef_flag = 1;
        const char* nm = self->GetFormEditorID();  // src: GUESS (medium)
        g_BGSBipedModelList_ResolveListFormRef_flag = 0;
        if (nm && strlen(nm) != 0) {
            unsigned long long len = other->editorIDLength;  // src: GUESS (medium)
            if (len == 0xffff) len = strlen(other->editorID);
            if ((int)len != 0) {
                const char* otherEditorId = "";  // src: GUESS (low)
                if (other->editorID) otherEditorId = other->editorID;
                const char* editorId = self->GetFormEditorID();  // src: GUESS (low)
                if (_stricmp(editorId, otherEditorId) != 0) return 1;
            }
        }
    }
    unsigned size = self->header.dataSize;  // src: GUESS (medium)
    if (size == other->dataSize && self->header.refObjectCount == other->refObjectCount) {
        // Byte blob comparison.
        for (unsigned i = 0; i < size; ++i)  // src: GUESS (high)
            if ((*(char**)&self->data)[i] != other->compiledData[i]) return 1;

        LNode* listA = (LNode*)&other->variables;  // src: GUESS (medium)
        LNode* listB = (LNode*)&self->variables;  // src: GUESS (medium)
        int countA = CountSet(listA);  // src: GUESS (medium)
        int countB = CountSet(listB);  // src: GUESS (medium)
        if (countA == countB) {
            for (; listA && listB; listB = listB->next) {
                if (listA->item && listB->item && sub_140387520(listA->item, listB->item)) return 1;
                listA = listA->next;
            }
            LNode* keysA = (LNode*)&other->refObjects;  // src: GUESS (medium)
            LNode* keysB = (LNode*)&self->refObjects;  // src: GUESS (medium)
            int countKA = CountSet(keysA);  // src: GUESS (medium)
            int countKB = CountSet(keysB);  // src: GUESS (medium)
            if (countKA == countKB) {
                for (;;) {
                    if (!keysA || !keysB) return 0;
                    if (keysA->item && keysB->item &&
                        ((Struct_140342d90_item*)keysA->item)->form != ((Struct_140342d90_item_b*)keysB->item)->form)
                        break;
                    keysA = keysA->next;
                    keysB = keysB->next;
                }
            }
        }
    }
    return 1;
}
