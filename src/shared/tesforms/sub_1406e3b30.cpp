// name: ActorValueStorage::SaveGame  // src: LE_MAP (?SaveGame@ActorValueStorage@@QAEXPAVBGSSaveFormBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1406e3b30: lock-guarded serializer emitting two record tables (char-1 + float / char-1 + 3 dwords) into a2.
#include "array_element.h"
#include "types/BGSSaveGameBuffer.h"
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1406e3b30_unk18_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1406e3b30_unk18_el {
    unsigned char unk00[0xC];  // 00
};
static_assert(sizeof(Struct_1406e3b30_unk18_el) == 0xC, "Struct_1406e3b30_unk18_el layout");
}

namespace {
// Struct_1406e3b30_tables: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406e3b30_tables {
    void* scalarKeys;                        // 00  src: GUESS (medium)
    void* scalars;                        // 08  src: GUESS (low)
    void* vectorKeys;                        // 10  src: GUESS (medium)
    void* vectors;                        // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1406e3b30_tables) == 0x20, "Struct_1406e3b30_tables layout");
}

extern "C" char DAT_143243f88[];
extern "C" void BSReadWriteLock_LockForRead(void* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* p);  // 140ce3510
extern "C" long long BSFixedString_length(void* self);  // 140eb1380

namespace {
struct LockGuard {
    void* p;  // src: GUESS (medium)
    LockGuard(void* q /* src: GUESS (medium) */) : p(q) { BSReadWriteLock_LockForRead(q); }
    ~LockGuard() { BSReadWriteLock_UnlockForRead(p); }
};
}

extern "C" void sub_1406e3b30(Struct_1406e3b30_tables* tables /* src: GUESS (medium) */, BGSSaveGameBuffer* saveBuffer /* src: GUESS (medium) */) {
    LockGuard g(AVLock);  // src: GUESS (medium)
    // table 1: char-1 + float records
    unsigned recordCount1 = 0;  // src: GUESS (medium)
    unsigned countOffset1 = saveBuffer->StartVariableSizedValue();  // src: GUESS (medium)
    for (unsigned i = 0; i < (unsigned)BSFixedString_length(tables); ++i) {  // src: GUESS (high)
        int tag = ((signed char*)tables->scalarKeys)[i] - 1;  // src: GUESS (medium)
        float value = ((float*)tables->scalars)[i];  // src: GUESS (medium)
        saveBuffer->SaveDataEndian(&tag, 4);
        saveBuffer->SaveDataEndian(&value, 4);
        ++recordCount1;
    }
    saveBuffer->WriteVariableSizedInt(recordCount1, countOffset1);
    // table 2: char-1 + 3 dwords records
    unsigned recordCount2 = 0;  // src: GUESS (medium)
    unsigned countOffset2 = saveBuffer->StartVariableSizedValue();  // src: GUESS (medium)
    for (unsigned j = 0; j < (unsigned)BSFixedString_length(&tables->vectorKeys); ++j) {  // src: GUESS (high)
        int tag = ((signed char*)tables->vectorKeys)[j] - 1;  // src: GUESS (medium)
        char* src = (char*)ARRAY_ELEMENT(Struct_1406e3b30_unk18_el, tables->vectors, j);  // src: GUESS (medium)
        saveBuffer->SaveDataEndian(&tag, 4);
        s64 remaining = 3;  // src: GUESS (medium)
        do {
            saveBuffer->SaveDataEndian(src, 4);
            src += 4;
            --remaining;
        } while (remaining);
        ++recordCount2;
    }
    saveBuffer->WriteVariableSizedInt(recordCount2, countOffset2);
}
