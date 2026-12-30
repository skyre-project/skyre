// name: `anonymous namespace'::HavokThreadMemorySink::`scalar deleting destructor'  // src: GUESS (confidence: medium) (by vtable slot: slot 0x0 of BSTEventSink<BSThreadEvent::ThreadEvent>; 1 of 1 other sourced functions in this slot have the name)
// sub_141095aa0: BSTEventSink<BSThreadEvent> teardown: resets TLS-guarded sink list, releases entries, optional delete (a2&1).
#include "types/_A0xd74036dd__HavokThreadMemorySink.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141095aa0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141095aa0_entry {
    unsigned char _pad_0[0x8];
    void* thread;                        // 08  src: GUESS (medium)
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
extern "C" __declspec(thread) unsigned int cellaudit_tls768;  // TLS slot at offset 0x768

extern "C" void sub_140ceb3b0(void* tlsObj /* src: GUESS (low) */) throw(...);
extern "C" void EmptyFunction_95d50(void*, void*);  // 141095d50 (noexcept: entry release callback cannot throw)
extern "C" void operator_delete_sized(void* block, unsigned int size) throw(...);  // 1415a743c
extern "C" void HavokThread_dtor(void* refCountObj /* src: GUESS (low) */) throw(...);  // 1410a0ea0

namespace {
// sets the thread's allocation tag for a scope; the destructor restores the previous tag
struct AllocTagScope141095aa0 {
    unsigned int saved;  // src: GUESS (medium) (previous tag value)
    explicit AllocTagScope141095aa0(unsigned int tag) : saved(cellaudit_tls768) { cellaudit_tls768 = tag; }
    ~AllocTagScope141095aa0() { cellaudit_tls768 = saved; }
};
}

// body: MUDCRAB (unmapped/support/FreeFunction_1095aa0.cpp)
extern "C" _A0xd74036dd__HavokThreadMemorySink* sub_141095aa0(_A0xd74036dd__HavokThreadMemorySink* self /* src: GUESS (medium) */, unsigned int flags /* src: GUESS (medium) */) noexcept {
    *((void**)self) = HavokThreadMemorySink_vftable;
    int count;  // src: GUESS (medium) (remaining entry count)
    {
        // the thread's allocation tag is 0x2F while the sinks are released; the scope restores it
        AllocTagScope141095aa0 tag(0x2F);  // src: GUESS (medium) (scoped tag guard)
        Struct_141095aa0_entry* entry = (Struct_141095aa0_entry*)g_InitStaticTableAndRegisterAtexit_pEntry_2;  // src: GUESS (medium) (sink list head)
        if (entry) {
            int left = g_InitStaticTableAndRegisterAtexit_qword;
            while (left) {
                --left;
                if (entry->unk10) {
                    EmptyFunction_95d50(entry, &entry->thread);
                    entry->unk10 = 0;
                    volatile long* refCount = *(volatile long**)&entry->thread;  // src: GUESS (medium) (intrusive refcount)
                    if (refCount) {
                        if (_InterlockedExchangeAdd(refCount, -1) == 1) {
                            HavokThread_dtor((char*)refCount);
                            operator_delete_sized((void*)refCount, 0x258);
                        }
                    }
                }
                ++entry;
            }
        } else {
            g_InitStaticTableAndRegisterAtexit_qword = 0;
        }
        count = g_InitStaticTableAndRegisterAtexit_qword;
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
