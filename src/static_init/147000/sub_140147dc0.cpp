// name: SettingCollectionMap<Setting>::ReadAllSettings  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x9 of SettingCollection<Setting>; the name our header has for it from CommonLib)
// Walks the hash table at this+0x120..0x128 (hashed via this+0x118), AND-ing a virtual predicate over each value; TLS tag 0x66 held during the walk.
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140147dc0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140147dc0_a1 {
    unsigned char _pad_0[0x110];
    void* unk110;                       // 110
    char* hashTable;                       // 118  src: GUESS (medium)
    unsigned int count;                // 120  src: GUESS (low)
    unsigned char _pad_124[0x4];
    void* buckets;                       // 128  src: GUESS (medium)
};
static_assert(sizeof(Struct_140147dc0_a1) == 0x130, "Struct_140147dc0_a1 layout");
}

extern "C" int DAT_14369a278;

namespace {
struct TagScope {
    int* p;
    int old;
    TagScope() {
        p = (int*)(*((char**)__readgsqword(0x58) + g_tls_index) + 0x768);
        old = *p;
        *p = 0x66;
    }
    ~TagScope() { *p = old; }
};
}

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
// locals: src: GUESS (confidence: low) (named from their use)
extern "C" unsigned int sub_140147dc0(Struct_140147dc0_a1* mapTable /* src: GUESS (low) */) {
    TagScope tag;
    unsigned char bp = mapTable->unk110 != 0;
    if (mapTable->unk110) {
        unsigned idx = 0;
        unsigned n = mapTable->count;
        void** node = nullptr;
        if (n) {
            while (1) {
                node = (void**)(((void**)mapTable->buckets)[idx]);
                if (node) break;
                idx++;
                if (idx >= n) goto done;
            }
            do {
                void* entryItem = node[2];
                if (node[0]) {
                    node = (void**)node[0];
                } else {
                    unsigned j = (*(unsigned(**)(void*, void*))(mapTable->hashTable + 8))((char*)&mapTable->hashTable, node[1]) + 1;
                    unsigned cnt = mapTable->count;
                    if (j >= cnt) {
                        node = nullptr;
                    } else {
                        while (1) {
                            node = (void**)(((void**)mapTable->buckets)[j]);
                            if (node) break;
                            j++;
                            if (j >= cnt) { node = nullptr; break; }
                        }
                    }
                }
                if (entryItem)
                    bp &= (*(unsigned char (**)(void*, void*))(*(char**)mapTable + 0x20))(mapTable, entryItem);
            } while (node);
        }
    }
done:
    return (unsigned int)(bool)(bp != 0);
}
