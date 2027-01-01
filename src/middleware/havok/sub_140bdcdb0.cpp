// name: BShkbUtils_FindNodeByRigName  // src: GUESS (confidence: low) (splits a bone name into prefix, middle and suffix and looks for the scene node with the name made from them)
#include "types/IBSTCreator.h"
#include "types/BSFadeNode.h"
#include <intrin.h>
// sub_140bdcdb0: parses a colon-delimited string, looks up a factory in the singleton scatter table, and initializes the created object
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names
#include "creator_managers.h"

extern "C" void* BSFixedString_ctor_b0f90(void* string, const char* text);  // 140eb0f90
extern "C" void BSFixedString_Release(void* string);  // 140eb1100
extern "C" char CopyTrimmed(char* Destination, char* Source, unsigned int MaxCount, int toBytes);  // 140bdcce0
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0


namespace {

struct FixedStrGuard {
    char* data;
    __forceinline FixedStrGuard(const char* s) {
        BSFixedString_ctor_b0f90(&data, s);
    }
    __forceinline ~FixedStrGuard() {
        BSFixedString_Release(&data);
    }
};

struct ParseContext {
    uint64_t* a1;
    int64_t a3;
    int32_t a2;
    char prefix[32];
    char suffix[32];
    char middle[64];
};

struct ScatterEntry {
    uint64_t key;
    void* value;
    ScatterEntry* next;
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140bdcdb0(uint64_t* nameHandle /* src: GUESS (medium) */, int a2, BSFadeNode* fadeNode /* src: GUESS (medium) */) {
    ParseContext ctx;
    ctx.a1 = nameHandle;
    ctx.middle[0] = 0;
    ctx.suffix[0] = 0;
    ctx.prefix[0] = 0;

    char* str = (char*)(*nameHandle & ~1ULL);
    char* firstSep = str;
    char* secondSep = nullptr;

    char c = *str;
    if (c) {
        while (c != ':') {
            c = *++firstSep;
            if (!c)
                goto PARSE_DONE;
        }
        char* after_first = firstSep + 1;
        char* cur = after_first;
        char c2 = *after_first;
        if (c2) {
            while (c2 != ':') {
                c2 = *++cur;
                if (!c2)
                    goto SECOND_DONE;
            }
            secondSep = cur;
        }
    SECOND_DONE:
        if (firstSep && CopyTrimmed(ctx.prefix, str, firstSep - str, 0x20)) {
            if (secondSep) {
                CopyTrimmed(ctx.middle, after_first, secondSep - after_first, 0x40);
                CopyTrimmed(ctx.suffix, secondSep + 1, 0x1F, 0x20);
            } else {
                CopyTrimmed(ctx.middle, after_first, 0x3F, 0x40);
            }
        }
    }

PARSE_DONE:
    ctx.a2 = a2;
    ctx.a3 = (int64_t)fadeNode;

    void* created = nullptr;
    {
        FixedStrGuard fs(ctx.prefix);
        creator_managers::NonTransformControllers* nonTransformControllers = creator_managers::NonTransformControllers::GetSingleton();

        unsigned int hash;
        BSCRC32_CRC_8Bytes(&hash, (unsigned long long)fs.data);

        ScatterEntry* table = (ScatterEntry*)((void*)nonTransformControllers->creators.entries);
        if (table) {
            ScatterEntry* entry = &table[hash & (nonTransformControllers->creators.capacity - 1)];
            if (entry->next != nullptr) {
                uint64_t target = (uint64_t)fs.data;
                ScatterEntry* sentinel = (ScatterEntry*)((void*)nonTransformControllers->creators.sentinel);
                while (entry->key != target) {
                    entry = entry->next;
                    if (entry == sentinel)
                        goto LOOKUP_DONE;
                }
                void* factory = entry->value;
                if (factory) {
                    created = ((IBSTCreator*)factory)->CreateImpl();
                }
            }
        }
    LOOKUP_DONE:;
    }

    if (created) {
        if (!(*(bool (**)(void*, ParseContext*))(*(char**)created + 8))(created, &ctx)) {
            (*(void (**)(void*, unsigned int))(*(char**)created))(created, 1);
            return nullptr;
        }
    }
    return created;
}
