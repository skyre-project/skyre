// name: ClearNodeList  // src: GUESS (confidence: medium) (walks list[1] via node+8 links, applies callback or recursive sized free, then zeroes head)
#include "types/Struct_1407e5750.h"
#include "skd_ints.h"
// sub_1407e9fd0: walk and tear down a singly linked node list (callback or sized free per node)

namespace {
// Struct_1407e9fd0_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407e9fd0_list {
    long long unk00;                    // 00
    long long head;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407e9fd0_list) == 0x10, "Struct_1407e9fd0_list layout");
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" long long* sub_1407e9fd0(Struct_1407e9fd0_list* list /* src: GUESS (medium) */, long long (*destroy /* src: GUESS (medium) */)(long long, long long), s64 arg /* src: GUESS (low) */) {
    try {
        long long* ret = 0;  // src: GUESS (low)
        Struct_1407e5750* node = (Struct_1407e5750*)list->head;  // src: GUESS (medium)
        if (node) {
            do {
                ret = (long long*)&node->unk08;
                node = node->unk08;
                *ret = 0;
                if (destroy) {
                    ret = (long long*)destroy(list->head, arg);
                } else {
                    Struct_1407e5750* child = (Struct_1407e5750*)list->head;  // src: GUESS (low)
                    if (child) {
                        // no callback: free the child with its sized deleter
                        sub_1407e9fd0((Struct_1407e9fd0_list*)child, 0, 0);
                        operator_delete_sized(child, 16);
                    }
                }
                list->head = (long long)node;
            } while (node);
            list->unk00 = 0;
        } else {
            list->unk00 = 0;
        }
        return ret;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
