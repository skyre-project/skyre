// name: BNETRequester::OnRequestDone  // src: GUESS (confidence: medium) (callback of all requests: removes the pending request by its key and queues the answer)
// Takes the record that is stored under the key and hands it, with the caller's two values, to the service's next function.
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1405fa6f0_DAT_1432049c0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405fa6f0_DAT_1432049c0 {
    unsigned char _pad_0[0x8];
    unsigned char requestList[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405fa6f0_DAT_1432049c0) == 0x10, "Struct_1405fa6f0_DAT_1432049c0 layout");
}

namespace {
struct Service;

struct OwnedText {
    char* text;  // 00
    size_t unk08;
    size_t unk10;
};

struct Record {
    int tag;                            // 00
    OwnedText first;                    // 08
    OwnedText second;                   // 20
};
static_assert(offsetof(Record, first) == 0x08 && offsetof(Record, second) == 0x20 && sizeof(Record) == 0x38, "record layout");
}  // namespace

extern "C" Service* DAT_1432049c0;
extern "C" void BSStringRecord_InitEmpty(Record* record);  // 1405fbe40: an empty record
extern "C" bool BNETRequestList_Take(void* table, void* key, Record* out);  // 1405f7950: finds and removes
extern "C" void sub_1405f9440(Service* service, int id, Record* record, void* context);
extern "C" void FreeBlockAndNull(OwnedText* text);  // 14010d6a0: frees the text

extern "C" void sub_1405fa6f0(int id, void* key, void* context) {
    Record record;
    BSStringRecord_InitEmpty(&record);
    if (BNETRequestList_Take(((Struct_1405fa6f0_DAT_1432049c0*)g_pRequester)->requestList, key, &record))
        sub_1405f9440(g_pRequester, id, &record, context);
    FreeBlockAndNull(&record.second);
    FreeBlockAndNull(&record.first);
}
