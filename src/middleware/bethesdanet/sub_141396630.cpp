// name: bnet::Connection::IsConnected  // src: GUESS (confidence: medium) (Locks shared_ptr spin lock on self, copies control block/object, releases refs; returns obj && obj->byte[0x48])
#include <intrin.h>
// Locks shared_ptr spin lock on self, copies control block/object, releases refs; returns obj && obj->byte[0x48].
#include <windows.h>

namespace {
// Struct_141396630_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141396630_p {
    unsigned char _pad_0[0x20];
    char* connection;                        // 20  src: GUESS (medium)
    void* callback;                        // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_141396630_p) == 0x30, "Struct_141396630_p layout");
}
extern "C" void crt_Lock_shared_ptr_spin_lock(void* self);  // 1415a6ef6
extern "C" void crt_Unlock_shared_ptr_spin_lock(void);  // 1415a6efc

extern "C" bool sub_141396630(void* self) {
    Struct_141396630_p* p = (Struct_141396630_p*)self;
    crt_Lock_shared_ptr_spin_lock(self);
    volatile long* cb = (volatile long*)p->callback;
    if (cb) {
        _InterlockedIncrement(cb + 2);
        cb = (volatile long*)p->callback;
    }
    char* obj = p->connection;
    crt_Unlock_shared_ptr_spin_lock();
    bool r = false;
    if (obj && obj[0x48]) r = true;
    if (!cb)
        return r;
    if (_InterlockedExchangeAdd(cb + 2, -1) == 1) {
        (*(void (**)(void*))(*(char**)cb))((void*)cb);
        if (_InterlockedExchangeAdd(cb + 3, -1) == 1)
            (*(void (**)(void*))(*(char**)cb + 8))((void*)cb);
    }
    return r;
}
