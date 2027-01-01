// name: BSScript::ObjectTypeInfo::ForEachStateFunction<BSScript::StateTypeCheck>  // src: GUESS (confidence: high) (calls the StateTypeCheck functor for each function of the empty or named state)
// sub_1414e23c0: recursive walk over a 3-level bitfield-indexed table, calling sub_1414e3d00 per entry (returns combined status).
#include "types/ScriptObjectTypeEntry.h"
#include "skd_ints.h"
#include "types/BSScript__ObjectTypeInfo.h"
#include "global_names.h"  // global names
struct BSScript__ObjectTypeInfo;
struct ScriptObjectTypeEntry;

namespace {
// Struct_1414e23c0_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414e23c0_ctx {
    long long unk00;                    // 00
    long long unk08;                    // 08
    char unk10;                         // 10
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_1414e23c0_ctx) == 0x18, "Struct_1414e23c0_ctx layout");
}
extern "C" long long BSScript_StateTypeCheck_call(void* self, long long a2);  // 1414e3d00
extern "C" ScriptObjectTypeEntry* BSScript_ObjectTypeInfo_FindLinkedState(BSScript__ObjectTypeInfo* self, const char* key);  // 1414966d0
extern "C" void* DAT_1433d3b50;
extern "C" unsigned int sub_1414e23c0(BSScript__ObjectTypeInfo*, const char** key, Struct_1414e23c0_ctx* a3, unsigned int a4);

extern "C" unsigned int sub_1414e23c0(BSScript__ObjectTypeInfo* self /* src: GUESS (medium) */, const char** key /* src: GUESS (medium) */, Struct_1414e23c0_ctx* ctx /* src: GUESS (low) */, unsigned int mode /* src: GUESS (low) */) {
    unsigned int status = 1;  // src: GUESS (low)
    // only nodes with both flag bits set hold entries
    if ((self->linkedValid & 3) != 3)
        return status;  // src: GUESS (low)
    if (!mode) {
        BSScript__ObjectTypeInfo* child = (BSScript__ObjectTypeInfo*)(*(char**)&(*(uint64_t*)&self->parentTypeInfo));  // src: GUESS (medium)
        if (child)
            status = sub_1414e23c0(child, key, ctx, mode);  // src: GUESS (low)
    }
    if (*key == (const char*)sEmptyStateNameC_3) {
        unsigned long long* entries = (unsigned long long*)((char*)(*(uint64_t*)&self->data) + 8 * (((self->initialValueCount >> 0x14) & 0x1FF) + ((self->linkedValid >> 2) & 0x3F) + 3 * ((self->initialValueCount & 0x3FF) + 3ULL * ((self->initialValueCount >> 0xA) & 0x3FF)) + 2ULL * ((self->linkedValid >> 8) & 0x3FF)));
        unsigned long long* entriesEnd = &entries[self->emptyStateMemberFunctionCount & 0x7FF];  // src: GUESS (medium)
        unsigned int entryStatus;  // src: GUESS (low)
        for (; entries != entriesEnd; status = entryStatus) {
            if (status != 1)
                break;
            entryStatus = BSScript_StateTypeCheck_call(ctx, *entries++);  // src: GUESS (low)
        }
    } else {
        ScriptObjectTypeEntry* found = BSScript_ObjectTypeInfo_FindLinkedState((BSScript__ObjectTypeInfo*)self, *key);  // src: GUESS (medium)
        if (found) {
            unsigned int packed = found->key;  // src: GUESS (low)
            u64 count = packed & 0x1FF;  // src: GUESS (low)
            unsigned long long* begin = (unsigned long long*)(((char*)found) + (packed >> 9));  // src: GUESS (low)
            unsigned long long* end = &begin[count];  // src: GUESS (low)
            unsigned int entryStatus;  // src: GUESS (low)
            for (; begin != end; status = entryStatus) {
                if (status != 1)
                    break;
                entryStatus = BSScript_StateTypeCheck_call(ctx, *begin++);  // src: GUESS (low)
            }
        }
    }
    // mode 2 also recurses into the chained child when the walk is still successful
    if (mode == 2) {
        BSScript__ObjectTypeInfo* next = (BSScript__ObjectTypeInfo*)(*(char**)&(*(uint64_t*)&self->parentTypeInfo));  // src: GUESS (medium)
        if (next && status == 1)
            return sub_1414e23c0(next, key, ctx, mode);
    }
    return status;  // src: GUESS (low)
}
