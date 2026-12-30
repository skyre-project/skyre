// name: BSResource_ResolveAndLoad  // src: GUESS (confidence: medium) (resolves name to key, looks up cache at obj+0xd0, loads handle, calls hook on result 6)
// sub_14042fa60 -- resolve a name in the cache at obj+0xd0 and load it; 1 when not found, hook call when result is 6
#include "types/Struct_140427d10.h"
#include "types/Struct_140428120.h"

namespace {
// Struct_14042fa60_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14042fa60_self {
    unsigned char _pad_0[0xD0];
    unsigned char database[0x8];  // D0  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14042fa60_self) == 0xD8, "Struct_14042fa60_self layout");
}
extern "C" void (*PTR_FUN_142079500)();
extern "C" long long BSResource_ID_ctor(void*, long long);  // 140ed3e80
extern "C" bool BSResource_GlobalTree_LookupEntry(void*, long long, void*, unsigned char);  // 14042dd50
extern "C" unsigned BSResource_EntryDB_BSFaceGenDB_TRI_DBTraits_RequestEntry(void*, long long, long long, void*, unsigned, long long);  // 14042fe60
extern "C" unsigned long long sub_14042fa60(Struct_14042fa60_self* self /* src: GUESS (medium) */, long long name /* src: GUESS (low) */, Struct_140427d10* outPtr /* src: GUESS (low) */, unsigned char loadFlag /* src: GUESS (low) */, unsigned unk /* src: GUESS (low) */, Struct_140428120* extra /* src: GUESS (low) */) {
    char* cache = (char*)&self->database;  // src: GUESS (medium) -- cache at obj+0xd0 per the header comment
    char nameBuf[16];  // src: GUESS (medium) -- scratch buffer for the name resolver
    long long key = BSResource_ID_ctor(nameBuf, name);  // src: GUESS (medium) -- resolved key
    long long handle = 0;  // src: GUESS (medium) -- out value from the cache lookup
    // sub_14042dd50 = BSResource::GlobalTree::LookupEntry
    if (!BSResource_GlobalTree_LookupEntry(cache, key, &handle, loadFlag)) return 1;
    // sub_14042fe60 = BSResource::EntryDB::AcquireCachedEntry
    unsigned result = BSResource_EntryDB_BSFaceGenDB_TRI_DBTraits_RequestEntry(cache, name, handle, outPtr, unk, (long long)extra);  // src: GUESS (medium)
    if (result == 6) PTR_FUN_142079500();
    return result;
}
