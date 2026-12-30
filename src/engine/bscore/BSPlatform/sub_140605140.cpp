// name: DeferredCallbackRegistry::Flush  // src: GUESS (confidence: low) (decrements a pending counter, then under a CS invokes and clears the 0x40-byte registry entries)
// Flushes the 0x40-byte callback registry under the global CS (invokes/clears entries), then tail-calls sub_14125ad10(a4).
#include "public_slots.h"
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1406041b0_a0_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1406041b0_a0_el {
    unsigned char unk00[0x98];  // 00
};
}

namespace {
// Struct_g_DeferredCallbackRegistry_Flush_BSTArrayHeapAllocator_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_g_DeferredCallbackRegistry_Flush_BSTArrayHeapAllocator_el {
    unsigned char unk00[0x40];  // 00
};
}

namespace {
// Struct_140605140_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140605140_entry {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x28];          // 28  src: SHAPE (embedded object: address only)
    unsigned char unk50[0x8];           // 50  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140605140_entry) == 0x58, "Struct_140605140_entry layout");
}

namespace {
// Struct_140605140_DAT_1431e0138: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140605140_DAT_1431e0138 {
    unsigned char _pad_0[0x10];
    int platformType;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140605140_DAT_1431e0138) == 0x14, "Struct_140605140_DAT_1431e0138 layout");
}

namespace {
// Struct_140605140_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140605140_cur {
    unsigned char _pad_0[0x38];
    char* callbackImpl;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140605140_cur) == 0x40, "Struct_140605140_cur layout");
}

// Opaque_140605140_unusedArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140605140_unusedArg;

namespace {
// Struct_140605140_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140605140_self {
    unsigned char _pad_0[0x28];
    unsigned int index;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x3C];
    void* handler;  // 68  src: GUESS (low)
};
static_assert(sizeof(Struct_140605140_self) == 0x70, "Struct_140605140_self layout");
}

extern "C" void* BSPlatform_ContentId_ctor_5ac80(void* self);  // 14125ac80
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10
extern "C" int* BSPlatform_ContentId_assign(void* dst, void* src);  // 14058ef50
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void std_Xbad_function_call();  // 1415a6bb3

extern "C" char DAT_143211bb0[];
extern "C" char* DAT_1431e0138;
extern "C" int DAT_1432147a0;
extern "C" unsigned char DAT_1432147a4;
extern "C" unsigned int DAT_143211ba8;
extern "C" char* DAT_143211b98;
extern "C" char DAT_143211b70[];

namespace {
struct CsGuard {
    CsGuard() { EnterCriticalSection((LPCRITICAL_SECTION)g_StaticInitializer_InitCriticalSection_data); }
    ~CsGuard() { LeaveCriticalSection((LPCRITICAL_SECTION)g_StaticInitializer_InitCriticalSection_data); }
};
}

extern "C" void sub_140605140(Struct_140605140_self* self /* src: GUESS (medium) */, int mode /* src: GUESS (low) */, Opaque_140605140_unusedArg* unusedArg /* src: GUESS (low) */, char* src /* src: GUESS (low) */) {
    char ctx[0x38];  // src: GUESS (low)
    char* owned;  // src: GUESS (low)
    unsigned char flagByte;  // src: GUESS (low)
    if (!mode) {
        unsigned int idx = self->index;
        Struct_140605140_entry* entry = (Struct_140605140_entry*)&((Struct_1406041b0_a0_el*)g_BSPlatform_ContentId_4)[(unsigned long long)idx];  // src: GUESS (low)
        char* slot;  // src: GUESS (low)
        BSPlatform_ContentId_ctor_5ac80(ctx);
        switch (((Struct_140605140_DAT_1431e0138*)g_pBSPlatform_BSBethesdaPlatform)->platformType) {
        case 3:
            slot = (char*)&entry->unk50;
            break;
        case 6:
            slot = (char*)&entry->unk28;
            break;
        case 7:
            slot = (char*)entry;
            break;
        default:
            BSPlatform_ContentId_dtor(ctx);
            goto L10;
        }
        BSPlatform_ContentId_assign(slot, src);
        BSPlatform_ContentId_dtor(ctx);
    }
L10:
    // Last pending user drops the count to zero; flush the registry.
    if (--g_BSPlatform_RegisterOrDeferCallback_count == 0) {
        CsGuard guard;
        g_DeferredCallbackRegistry_Flush_flag = 1;
        flagByte = 1;
        char* handler = (char*)self->handler;  // src: GUESS (medium)
        if (!handler) {
            std_Xbad_function_call();
        }
        ((void (*)(void*, unsigned char*))(*(StdFunctionImpl_vtbl**)handler)->DoCall)(handler, &flagByte);
        unsigned int count = g_DeferredCallbackRegistry_Flush_BSTArrayBase;  // src: GUESS (medium)
        Struct_140605140_cur* cur = (Struct_140605140_cur*)g_DeferredCallbackRegistry_Flush_BSTArrayHeapAllocator;  // src: GUESS (medium)
        if (count) {
            char* end = (char*)&((Struct_g_DeferredCallbackRegistry_Flush_BSTArrayHeapAllocator_el*)g_DeferredCallbackRegistry_Flush_BSTArrayHeapAllocator)[(unsigned long long)count];  // src: GUESS (medium)
            if ((char*)cur != end) {
                do {
                    char* obj = nullptr;  // src: GUESS (low)
                    owned = nullptr;
                    char* subObj = cur->callbackImpl;  // src: GUESS (low)
                    if (subObj) {
                        obj = (char*)((void* (*)(void*, char*))((const StdFunctionImpl_vtbl*)(*(char**)subObj))->Copy)(subObj, ctx);  // class: GUESS (confidence: medium) (read, not recorded)
                        owned = obj;
                    }
                    flagByte = 1;
                    if (!obj) {
                        std_Xbad_function_call();
                    }
                    ((void (*)(void*, unsigned char*))(*(StdFunctionImpl_vtbl**)obj)->DoCall)(obj, &flagByte);
                    if (owned) {
                        ((void (*)(void*, unsigned char))(*(StdFunctionImpl_vtbl**)owned)->DeleteThis)(owned, owned != ctx);
                    }
                    ++cur;
                } while ((char*)cur != end);
                count = g_DeferredCallbackRegistry_Flush_BSTArrayBase;
                cur = (Struct_140605140_cur*)g_DeferredCallbackRegistry_Flush_BSTArrayHeapAllocator;
            }
        }
        if (cur) {
            if (count) {
                char* slotPtr = (char*)&cur->callbackImpl;  // src: GUESS (low)
                u64 remaining = count;  // src: GUESS (low)
                do {
                    char* item = *(char**)slotPtr;  // src: GUESS (low)
                    if (item) {
                        ((void (*)(void*, unsigned char))(*(StdFunctionImpl_vtbl**)item)->DeleteThis)(item, item != slotPtr - 0x38);
                        *(char**)slotPtr = nullptr;
                    }
                    slotPtr += 0x40;
                    --remaining;
                } while (remaining);
            }
            BSTArrayHeapAllocator_Deallocate(&g_DeferredCallbackRegistry_Flush_BSTArrayHeapAllocator);
            g_DeferredCallbackRegistry_Flush_BSTArrayBase = 0;
        }
    }
    BSPlatform_ContentId_dtor(src);
}
