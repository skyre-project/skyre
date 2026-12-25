// name: `anonymous namespace'::HavokThreadMemorySink::`scalar deleting destructor'  // src: GUESS (confidence: medium) (by vtable slot: slot 0x0 of BSTEventSink<BSThreadEvent::ThreadEvent>; 1 of 1 other sourced functions in this slot have the name)
// sub_141095aa0: BSTEventSink<BSThreadEvent> teardown: resets TLS-guarded sink list, releases entries, optional delete (a2&1).
#include "types/_A0xd74036dd__HavokThreadMemorySink.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141095aa0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141095aa0_entry {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_141095aa0_entry) == 0x18, "Struct_141095aa0_entry layout");
}

extern "C" char DAT_141a88c08[];
extern "C" char DAT_141a88bf0[];
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_143338710;
extern "C" void* DAT_143338718;
extern "C" int DAT_143337afc;
extern "C" int DAT_143337b00;
extern "C" int DAT_143337b04;

extern "C" void sub_140ceb3b0(void* tlsObj /* src: GUESS (low) */);
extern "C" void EmptyFunction_95d50(void*, void*);  // 141095d50
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void HavokThread_dtor(void* refCountObj /* src: GUESS (low) */);  // 1410a0ea0

namespace {
struct TagScope {
    int* p;  // src: GUESS (medium) (saved tag slot)
    int old;  // src: GUESS (medium) (previous tag value)
    __forceinline TagScope(int* q /* src: GUESS (medium) */) : p(q), old(*q) { *q = 0x2f; }
    __forceinline ~TagScope() { *p = old; }
};
}

extern "C" _A0xd74036dd__HavokThreadMemorySink* sub_141095aa0(_A0xd74036dd__HavokThreadMemorySink* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    *((void**)self) = HavokThreadMemorySink_vftable;
    int count;  // src: GUESS (medium) (remaining entry count)
    {
        // TLS slot holds a per-thread tag; it is restored when the scope ends
        TagScope tag((int*)(*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x768));  // src: GUESS (medium) (scoped tag guard)
        Struct_141095aa0_entry* entry = (Struct_141095aa0_entry*)g_InitStaticTableAndRegisterAtexit_pEntry_2;  // src: GUESS (medium) (sink list head)
        if (entry) {
            count = g_InitStaticTableAndRegisterAtexit_qword;
            if (count) {
                do {
                    --count;
                    if (entry->unk10) {
                        EmptyFunction_95d50(entry, &entry->unk08);
                        entry->unk10 = 0;
                        volatile long* refCount = *(volatile long**)&entry->unk08;  // src: GUESS (medium) (intrusive refcount)
                        if (refCount) {
                            if (_InterlockedExchangeAdd(refCount, -1) == 1) {
                                HavokThread_dtor((char*)refCount);
                                operator_delete_sized((void*)refCount, 0x258);
                            }
                        }
                    }
                    ++entry;
                } while (count);
                count = g_InitStaticTableAndRegisterAtexit_qword;
            }
        } else {
            count = 0;
            g_InitStaticTableAndRegisterAtexit_qword = 0;
        }
        g_HavokThreadMemorySink_delete_int = count;
        g_InitStaticTableAndRegisterAtexit_int = count;
        sub_140ceb3b0(g_pHavokThreadMemorySink);
    }
    g_pHavokThreadMemorySink = 0;
    *((void**)self) = BSTEventSink_BSThreadEvent_ThreadEvent_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x10);
    return self;  // src: GUESS (low)
}
