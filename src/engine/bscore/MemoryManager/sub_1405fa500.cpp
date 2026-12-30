// name: RegisterNamedRecord  // src: GUESS (confidence: low) (builds a lookup record, creates a named record via sub_1405fb6a0, stores it in global+0x48, then rel)
// sub_1405fa500: builds a named record via sub_1405fb6a0, stores it into the global's +0x48 slot, and releases the temp refs.
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1405fa500_globals: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405fa500_globals {
    unsigned char _pad_0[0x48];
    unsigned char responseQueue[0x8];  // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405fa500_globals) == 0x50, "Struct_1405fa500_globals layout");
}

namespace {
// Struct_1405fa500_releasing: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405fa500_releasing {
    void* unk00;  // 00
    unsigned char _pad_8[0x4];
    int weakCount;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405fa500_releasing) == 0x10, "Struct_1405fa500_releasing layout");
}

namespace {
// Struct_1405fa500_tempRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405fa500_tempRef {
    unsigned char _pad_0[0x8];
    int useCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405fa500_tempRef) == 0xC, "Struct_1405fa500_tempRef layout");
}

namespace {
// Struct_1405fa500_DAT_1432049c0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405fa500_DAT_1432049c0 {
    unsigned char _pad_0[0x8];
    unsigned char pendingRequests[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405fa500_DAT_1432049c0) == 0x10, "Struct_1405fa500_DAT_1432049c0 layout");
}

// Opaque_1405fa500_extra: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405fa500_extra;

namespace {
// Struct_1405fa500_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405fa500_record {
    unsigned char _pad_0[0x20];
    int nameLength;                          // 20  src: GUESS (low)
    int recFlags;                          // 24  src: GUESS (low)
    unsigned char path[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1405fa500_record) == 0x30, "Struct_1405fa500_record layout");
}

struct BSStr;

extern "C" void* DAT_1432049c0;
extern "C" char DAT_141b58020[];

extern "C" bool BNETRequestList_Take(void* self, void* a, void* key);  // 1405f7950
extern "C" void* BSStringRecord_InitEmpty(void* key);  // 1405fbe40
extern "C" void BNETRequester_QueueResponse(void* self, void* v);  // 1405f7ea0
extern "C" void* LegalDocumentListRequestResponse_Create(void* ret, void* key, const void* name, void* flag, void* list);  // 1405fb6a0
extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710

extern "C" void sub_1405fa500(int kind /* src: GUESS (low) */, void* source /* src: GUESS (low) */, Opaque_1405fa500_extra* extra /* src: GUESS (low) */) {
    // ONE 0x30 lookup record (retail rsp0-0x38): recId (+0x0), string nameStr (+0x8), recFlags (+0x18), string pathStr
    // (+0x20); sub_1405fbe40 initialises it, sub_1405f7950 fills it (they were separate locals)
    struct {
        int v17;
        struct {
            const char* a;
            int b;
        } s18;
        int v20;
        struct {
            char* a;
            int b;
        } s21;
    } o = {};  // src: GUESS (medium)
    static_assert(sizeof(o) == 0x30, "retail size");
    int& recId = o.v17;  // src: GUESS (low)
    auto& nameStr = o.s18;  // src: GUESS (low)
    const char*& nameChars = nameStr.a;  // src: GUESS (low)
    int& nameLen = nameStr.b;  // src: GUESS (low)
    int& recFlags = o.v20;  // src: GUESS (low)
    auto& pathStr = o.s21;  // src: GUESS (low)
    char*& pathChars = pathStr.a;  // src: GUESS (low)
    int& pathField = pathStr.b;  // src: GUESS (low)
    const char* nameArg;  // src: GUESS (medium)
    unsigned long long result[2];  // src: GUESS (medium)
    unsigned long long pending[2];  // src: GUESS (medium)

    BSStringRecord_InitEmpty(&o);
    if (BNETRequestList_Take(((Struct_1405fa500_DAT_1432049c0*)g_pRequester)->pendingRequests, source, &o)) {
        pathField = kind;
        Struct_1405fa500_globals* globals = (Struct_1405fa500_globals*)g_pRequester;  // src: GUESS (medium)
        const char* srcName = str_Empty_19;  // src: GUESS (medium)
        const char* name = str_Empty_19;  // src: GUESS (medium)
        if (nameChars)
            name = nameChars;
        nameArg = name;
        LegalDocumentListRequestResponse_Create(result, &o, &nameArg, &pathField, extra);
        Struct_1405fa500_record* record = (Struct_1405fa500_record*)result[0];  // src: GUESS (medium)
        record->nameLength = nameLen;
        record->recFlags = recFlags;
        if (pathChars)
            srcName = pathChars;
        BSString_Set_0d710(&record->path, srcName, 0);
        pending[0] = 0;
        pending[1] = 0;
        Struct_1405fa500_tempRef* tempRef = (Struct_1405fa500_tempRef*)result[1];  // src: GUESS (medium)
        if (tempRef) {
            _InterlockedIncrement((volatile long*)&tempRef->useCount);
            tempRef = (Struct_1405fa500_tempRef*)result[1];
        }
        pending[0] = result[0];
        pending[1] = result[1];
        BNETRequester_QueueResponse(&globals->responseQueue, pending);
        if (tempRef) {
            if (_InterlockedExchangeAdd((volatile long*)&tempRef->useCount, -1) == 1) {
                Struct_1405fa500_releasing* releasing = (Struct_1405fa500_releasing*)result[1];  // src: GUESS (low)
                void** vtbl = (void**)releasing->unk00;  // src: GUESS (low)
                ((void (*)(void*))vtbl[0])(releasing);
                if (_InterlockedExchangeAdd((volatile long*)&releasing->weakCount, -1) == 1) {
                    void** vtbl2 = *(void***)result[1];  // src: GUESS (low)
                    ((void (*)(void*))vtbl2[1])((void*)result[1]);
                }
            }
        }
    }
    FreeBlockAndNull(&pathChars);
    FreeBlockAndNull(&nameChars);
}
