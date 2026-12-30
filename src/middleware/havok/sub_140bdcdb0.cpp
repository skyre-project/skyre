// name: BShkbUtils_FindNodeByRigName  // src: GUESS (confidence: low) (splits a bone name into prefix, middle and suffix and looks for the scene node with the name made from them)
#include "types/IBSTCreator.h"
#include "types/BSFadeNode.h"
#include <intrin.h>
// sub_140bdcdb0: parses a colon-delimited string, looks up a factory in the singleton scatter table, and initializes the created object
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names

extern "C" char CopyTrimmed(char* Destination, char* Source, unsigned int MaxCount, int toBytes);  // 140bdcce0
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" float BSFixedString_Release(void*);  // 140eb1100
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void sub_141789060();

extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" char DAT_1420b02f0[];
extern "C" char DAT_1431e0de8[];
extern "C" unsigned long long DAT_1431e0dec;
extern "C" unsigned int DAT_1431e0df4;
extern "C" void* DAT_1431e0df8;
extern "C" void* DAT_1431e1100;
extern "C" int DAT_1431e1108;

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
        if (CreateFactoryInstanceFromRecord_guard > _Init_thread_epoch) {
            crt_Init_thread_header(&CreateFactoryInstanceFromRecord_guard);
            if (CreateFactoryInstanceFromRecord_guard == -1) {
                memset(CreateFactoryInstanceFromRecord_static_data_2, 0, 0x320);
                _ReadWriteBarrier();
                CreateFactoryInstanceFromRecord_static_qword = 0;
                CreateFactoryInstanceFromRecord_static_int = 0;
                CreateFactoryInstanceFromRecord_static_pScatterEntry = CreateFactoryInstanceFromRecord_static_data;
                CreateFactoryInstanceFromRecord_static_pScatterEntry_2 = nullptr;
                crt_atexit(sub_141789060);
                crt_Init_thread_footer(&CreateFactoryInstanceFromRecord_guard);
            }
        }

        unsigned int hash;
        BSCRC32_CRC_8Bytes(&hash, (unsigned long long)fs.data);

        ScatterEntry* table = (ScatterEntry*)CreateFactoryInstanceFromRecord_static_pScatterEntry_2;
        if (table) {
            ScatterEntry* entry = &table[hash & ((unsigned int)CreateFactoryInstanceFromRecord_static_qword - 1)];
            if (entry->next != nullptr) {
                uint64_t target = (uint64_t)fs.data;
                ScatterEntry* sentinel = (ScatterEntry*)CreateFactoryInstanceFromRecord_static_pScatterEntry;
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
