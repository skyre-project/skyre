// name: BSScript::ObjectTypeInfo::ForEachStateFunction<BSScript::ParentTypeCheck>  // src: GUESS (confidence: high) (calls the ParentTypeCheck functor for each function of the empty or named state and walks parents)
#include "types/ScriptObjectTypeEntry.h"
#include "types/BSScript__ObjectTypeInfo.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct BSScript__ObjectTypeInfo;
struct ScriptObjectTypeEntry;

namespace {
// Struct_1414e2220_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414e2220_ctx {
    long long unk00;                    // 00
    long long unk08;                    // 08
    char unk10;                         // 10
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_1414e2220_ctx) == 0x18, "Struct_1414e2220_ctx layout");
}
extern "C" long long BSScript_ParentTypeCheck_call(void* self, void* func);  // 1414e3750
extern "C" ScriptObjectTypeEntry* BSScript_ObjectTypeInfo_FindLinkedState(BSScript__ObjectTypeInfo* a, const char* b);  // 1414966d0
extern "C" unsigned int sub_1414e2220(BSScript__ObjectTypeInfo*, const char** name, Struct_1414e2220_ctx* a3, unsigned int a4);
extern "C" void* DAT_1433d3b50;

extern "C" unsigned int sub_1414e2220(BSScript__ObjectTypeInfo* self /* src: GUESS (medium) */, const char** name /* src: GUESS (medium) */, Struct_1414e2220_ctx* ctx /* src: GUESS (low) */, unsigned int mode /* src: GUESS (low) */) {
    unsigned int result = 1;  // src: GUESS (medium) match state; 1 means keep visiting
    if ((self->linkedValid & 3) != 3)
        return result;
    if (mode == 0) {
        BSScript__ObjectTypeInfo* child = (BSScript__ObjectTypeInfo*)(*(char**)&(*(uint64_t*)&self->parentTypeInfo));  // src: GUESS (medium)
        if (child)
            result = sub_1414e2220(child, name, ctx, mode);
    }
    if (*name == (const char*)sEmptyStateNameC_3) {
        unsigned long long bucket =  // src: GUESS (low) bucket index from packed fields
            ((((self->initialValueCount) >> 0x14) & 0x1ff)) + (((self->linkedValid) >> 2) & 0x3f) + 3ULL * (((self->initialValueCount) & 0x3ff) + 3ULL * (((self->initialValueCount) >> 0xa) & 0x3ff)) + 2ULL * (((self->linkedValid) >> 8) & 0x3ff);
        void** begin = (void**)((char*)(*(uint64_t*)&self->data) + 8 * bucket);  // src: GUESS (medium)
        void** end = begin + (self->emptyStateMemberFunctionCount & 0x7ff);  // src: GUESS (medium)
        unsigned int next;  // src: GUESS (low)
        for (; begin != end; result = next) {
            if (result != 1)
                break;
            next = BSScript_ParentTypeCheck_call(ctx, *begin++);  // src: GUESS (low) ValidateOverriddenFunctionSignature
        }
    } else {
        ScriptObjectTypeEntry* entry = BSScript_ObjectTypeInfo_FindLinkedState((BSScript__ObjectTypeInfo*)self, *name);  // src: GUESS (medium) BSScript_FindSortedEntryByName
        if (entry) {
            unsigned long long flags = entry->key;  // src: GUESS (low)
            unsigned long long count = flags & 0x1ff;  // src: GUESS (low)
            void** cur = (void**)(((char*)entry) + (flags >> 9));  // src: GUESS (low)
            void** last = cur + count;  // src: GUESS (low)
            unsigned int next;  // src: GUESS (low)
            for (; cur != last; result = next) {
                if (result != 1)
                    break;
                next = BSScript_ParentTypeCheck_call(ctx, *cur++);  // src: GUESS (low) ValidateOverriddenFunctionSignature
            }
        }
    }
    if (mode == 2) {
        BSScript__ObjectTypeInfo* parent = (BSScript__ObjectTypeInfo*)(*(char**)&(*(uint64_t*)&self->parentTypeInfo));  // src: GUESS (medium)
        if (parent && result == 1)
            return sub_1414e2220(parent, name, ctx, 2);
    }
    return result;
}
