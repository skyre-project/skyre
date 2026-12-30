// name: FormHandlerTable_Dispatch  // src: GUESS (confidence: low) (hashes key from query+8, finds handler node, calls its vtable slot +0x20 with ctx, returns result==0)
// sub_140188ad0 -- look up key (= qword at query+8) in a chained hash table (24-byte nodes: key, value, next),
// call the found value's vtable slot +0x20 with ctx (= qword at out+8), store the bool result at *out.
// Returns true when the stored result is 0.
#include "global_names.h"  // global names

namespace {
// Struct_140188ad0_handler: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140188ad0_handler {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140188ad0_handler) == 0x8, "Struct_140188ad0_handler layout");
}

namespace {
// Struct_140188ad0_query: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140188ad0_query {
    unsigned char _pad_0[0x8];
    long long lookupKey;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140188ad0_query) == 0x10, "Struct_140188ad0_query layout");
}

namespace {
// Struct_140188ad0_out: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140188ad0_out {
    char result;  // 00  src: GUESS (medium)
    unsigned char _pad_1[0x7];
    unsigned long long context;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140188ad0_out) == 0x10, "Struct_140188ad0_out layout");
}

namespace {
// Struct_140188ad0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140188ad0_node {
    long long key;                    // 00  src: GUESS (medium)
    void* handler;                        // 08  src: GUESS (low)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140188ad0_node) == 0x18, "Struct_140188ad0_node layout");
}
extern "C" void* DAT_14209a490;
extern "C" unsigned int DAT_14209a474;
extern "C" void* PTR_DAT_14209a480;
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* hash_out, unsigned long long key);  // 140ce25f0

extern "C" bool sub_140188ad0(Struct_140188ad0_out* out /* src: GUESS (medium) */, Struct_140188ad0_query* query /* src: GUESS (medium) */) {
    if (query != nullptr && query->lookupKey != 0) {
        long long key = query->lookupKey;  // src: GUESS (medium) -- lookup key
        unsigned long long ctx = out->context;  // src: GUESS (medium) -- handler context
        unsigned int hash = 0;  // src: GUESS (medium) -- hash of key
        BSCRC32_CRC_8Bytes(&hash, key);
        char result = 0;  // src: GUESS (medium) -- handler result, stored to *out
        char* tbl = (char*)g_BGSRefAlias_ptr_4;  // src: GUESS (medium) -- hash bucket table
        if (tbl != nullptr) {
            unsigned long long idx = (g_BGSRefAlias_int_5 - 1u) & hash;  // src: GUESS (medium) -- bucket index
            Struct_140188ad0_node* node = (Struct_140188ad0_node*)(tbl + idx * 0x18);  // src: GUESS (medium) -- current chain node
            if (node->next != nullptr) {
                do {
                    if (node->key == key) {
                        Struct_140188ad0_handler* handler = (Struct_140188ad0_handler*)node->handler;  // src: GUESS (medium) -- node's stored value object
                        if (handler != nullptr) {
                            char (*fp)(char*, unsigned long long) =  // src: GUESS (medium) -- vtable slot +0x20
                                (char (*)(char*, unsigned long long))((((void**)handler->unk00))[4]);
                            result = fp((char*)handler, ctx);
                            goto store;
                        }
                        break;
                    }
                    node = (Struct_140188ad0_node*)node->next;
                } while ((char*)node != (char*)PTR_DAT_14209a480);
            }
        }
        result = 0;
    store:
        out->result = result;
    }
    return out->result == 0;
}
