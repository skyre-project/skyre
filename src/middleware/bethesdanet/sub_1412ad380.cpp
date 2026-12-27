// name: bnet::Callback::`scalar deleting destructor'_1412ad380  // src: EXE (RTTI: vtable slot 0 of bnet::Callback<bnet::UniquePtr<>,bnet::Legal::AcceptDocumentsStatus>)
// sub_1412ad380: release two owned callbacks (+0x80/+0x88, +0x8/+0x10) and optionally call sub_1415a743c.
#include "types/Struct_1412817b0.h"
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

typedef void (*ReleaseFn)(void*);

extern "C" void* sub_1412ad380(void* a1, char a2) {
    try {
        Struct_1412817b0* p = (Struct_1412817b0*)a1;
        ReleaseFn f = *(ReleaseFn*)&p->unk88;
        if (f)
            f(p->unk80);
        p->unk80 = 0;
        ReleaseFn g = *(ReleaseFn*)&p->unk10;
        if (g)
            g(p->unk08);
        p->unk08 = 0;
        if (a2 & 1)
            operator_delete_sized(a1, 0x1e20);
        return a1;
    } catch (...) {
        throw;
    }
}
