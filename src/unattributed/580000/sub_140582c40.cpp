// name: BuildNameHashTable  // src: GUESS (confidence: low) (init loop walks a 16-byte-entry name table, hashes each name via sub_140583c20, appends results to a)
// sub_140582c40: init-time loop over a1's name table, call sub_140583c20 per name and push result into global vector DAT_143210e40
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140582c40_DAT_143210e40: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140582c40_DAT_143210e40 {
    unsigned char _pad_0[0x8];
    long long end;                    // 08  src: GUESS (medium)
    long long capacityEnd;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140582c40_DAT_143210e40) == 0x18, "Struct_140582c40_DAT_143210e40 layout");
}

namespace {
// Struct_140582c40_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140582c40_table {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int retval;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140582c40_table) == 0x18, "Struct_140582c40_table layout");
}
extern "C" void* sub_140582b10();
extern "C" void* sub_140583c20(const void* a1);
extern "C" long long std_vector_8_byte_Emplace_reallocate(void* vec, void* end, void* val);  // 140583210
extern "C" char DAT_141b58020[];
extern "C" char DAT_143210e40[];

extern "C" __int64 sub_140582c40(Struct_140582c40_table* table /* src: GUESS (medium) */) {
    __int64 retval;  // src: GUESS (low)
    char* cur;  // src: GUESS (medium)
    char* end;  // src: GUESS (medium)
    const char* name;  // src: GUESS (medium)
    __int64 val;  // src: GUESS (medium)
    sub_140582b10();
    retval = table->retval;
    if ((unsigned int)retval) {
        cur = (char*)table->entries;
        end = cur + ((unsigned __int64)(unsigned int)retval << 4);
        for (; cur != end; cur += 16) {
            name = *(const char**)cur;
            // null entries fall back to the default name string
            name = name ? name : str_Empty_19;
            retval = (__int64)sub_140583c20(name);  // src: GUESS (low)
            val = retval;
            if (((Struct_140582c40_DAT_143210e40*)g_StaticVector_Destroy_vector)->capacityEnd == ((Struct_140582c40_DAT_143210e40*)g_StaticVector_Destroy_vector)->end) {
                retval = std_vector_8_byte_Emplace_reallocate(g_StaticVector_Destroy_vector, (void*)((Struct_140582c40_DAT_143210e40*)g_StaticVector_Destroy_vector)->end, &val);  // src: GUESS (low)
            } else {
                *(long long*)((Struct_140582c40_DAT_143210e40*)g_StaticVector_Destroy_vector)->end = retval;
                ((Struct_140582c40_DAT_143210e40*)g_StaticVector_Destroy_vector)->end += 8;
            }
        }
    }
    return retval;  // src: GUESS (low)
}
