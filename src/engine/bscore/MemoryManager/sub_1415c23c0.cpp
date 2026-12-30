// name: ResolveNameTableToHandles  // src: GUESS (confidence: low) (copies a global BSString, converts each name-table entry via sub_1415e2970 to a handle, appends non-)
// sub_1415c23c0: copies a global name-string table into a BSStr temp per entry, resolves each to a handle, and appends non-null handles to vector a2; returns whether a2 is non-empty.
#include "types/MemoryManager.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

// Opaque_1415c23c0_tmpData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415c23c0_tmpData;

namespace {
// Struct_1415c23c0_outHandles: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415c23c0_outHandles {
    long long entries;                    // 00  src: GUESS (medium)
    long long entriesEnd;                    // 08  src: GUESS (medium)
    long long capacityEnd;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415c23c0_outHandles) == 0x18, "Struct_1415c23c0_outHandles layout");
}
struct BSStr;
extern "C" long long* std_string_assign_0d1b0(void* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" unsigned long long FindMarketplaceItem(const void* name);  // 1415e2970
extern "C" void* VectorPtr_EmplaceReallocate(void* self, void* pos, void* val);  // 140117b60

extern "C" char DAT_1420db6d0[];
extern "C" unsigned long long DAT_1420db6e0;
extern "C" unsigned long long DAT_1420db6e8;
extern "C" char* DAT_14369ad70;
extern "C" char* DAT_14369ad78;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_141b58020[];

extern "C" bool sub_1415c23c0(long long* dst /* src: GUESS (medium) */, Struct_1415c23c0_outHandles* outHandles /* src: GUESS (medium) */) {
    const char* text = g_ClearStaticMenuString_flag;  // src: GUESS (low)
    if (dst != (long long*)g_ClearStaticMenuString_flag) {
        if (g_ResolveNameTableToHandles_qword >= 0x10)
            text = *(char**)g_ClearStaticMenuString_flag;
        std_string_assign_0d1b0(dst, text, g_ClearStaticMenuString_vector);
    }
    u64 index = 0;  // src: GUESS (high)
    char* entries = g_MenuGlobals_FreeStaticBuffer_vector;  // src: GUESS (medium)
    if ((g_ClearStaticPointerRange_ptr - g_MenuGlobals_FreeStaticBuffer_vector) >> 4) {
        long long byteOffset = 0;  // src: GUESS (high)
        do {
            // BSString {data, len|cap}: one object (callee reads +8..+0xb)  // src: GUESS (medium)
            struct {
                void* a;
                int b;
            } nameObj = {};
            void*& nameData = nameObj.a;  // src: GUESS (medium)
            int& nameLen = nameObj.b;  // src: GUESS (medium)
            const char* name = *(const char**)(byteOffset + entries);  // src: GUESS (medium)
            const char* cstr = str_Empty_19;  // src: GUESS (medium)
            if (name)
                cstr = name;
            BSString_Set_0d710(&nameObj, cstr, 0);
            unsigned long long handle = FindMarketplaceItem(&nameData);  // src: GUESS (medium)
            Opaque_1415c23c0_tmpData* tmpData = (Opaque_1415c23c0_tmpData*)nameData;  // src: GUESS (medium)
            if (tmpData) {
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                MemoryManager_Instance_cbuffer.Deallocate(tmpData, false);
                nameData = nullptr;
            }
            unsigned long long handleCopy = handle;  // src: GUESS (medium)
            if (handle) {
                char* end = (char*)outHandles->entriesEnd;  // src: GUESS (medium)
                if ((char*)outHandles->capacityEnd == end) {
                    VectorPtr_EmplaceReallocate(outHandles, end, &handleCopy);
                } else {
                    *(unsigned long long*)end = handle;
                    outHandles->entriesEnd += 8;
                }
            }
            ++index;
            byteOffset += 0x10;
            entries = g_MenuGlobals_FreeStaticBuffer_vector;
        } while (index < (unsigned long long)((g_ClearStaticPointerRange_ptr - g_MenuGlobals_FreeStaticBuffer_vector) >> 4));
    }
    return outHandles->entries != outHandles->entriesEnd;
}
