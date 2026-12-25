// name: ParseInternedStringToken  // src: GUESS (confidence: low) (parses a token via sub_140eb2950, interns it through sub_140eb2bb0, advances *cursor, releases pool )
#include "skd_ints.h"
struct BSStringPool__Entry;
// sub_140eb13a0: parse helper wrapper; updates *a1 and returns a helper-produced pointer

extern "C" void BSStringPool_Entry_release8(BSStringPool__Entry* str);  // 140eb2360
extern "C" void* BucketTable_FindOrInsertString(void* out, const char* name, unsigned int hash, int len);  // 140eb2bb0
extern "C" unsigned TokenizeAndHash(unsigned* a, __int64* b, __int64* c, char* d, __int64 e);  // 140eb2950

extern "C" __int64 sub_140eb13a0(s64* cursor /* src: GUESS (medium) */, char* str /* src: GUESS (medium) */, __int64 ctx /* src: GUESS (low) */) {
    __int64 namePtr;  // src: GUESS (medium)
    unsigned hash;  // src: GUESS (medium)
    __int64 entry = 0;  // src: GUESS (medium)
    s64 tail = 0;  // src: GUESS (medium)
    __int64 result = 0;  // src: GUESS (high)
    __int64 savedCursor = *cursor;  // src: GUESS (low)
    s64 newCursor;  // src: GUESS (medium)
    if (str && *str) {
        unsigned len = TokenizeAndHash(&hash, &namePtr, &tail, str, ctx);  // src: GUESS (medium)
        if (len) {
            BucketTable_FindOrInsertString(&entry, (const char*)namePtr, hash, len);
            result = entry;
        }
        newCursor = result + 0x18;
        result = tail;
    } else {
        newCursor = 0;
    }
    *cursor = newCursor;
    // releases the string-pool reference held in savedCursor
    BSStringPool_Entry_release8((BSStringPool__Entry*)&savedCursor);  // src: GUESS (low)
    return result;
}
