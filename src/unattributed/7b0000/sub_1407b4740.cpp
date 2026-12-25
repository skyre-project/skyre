// name: SpellAttack::`anonymous namespace'::QEventSource  // src: FO4_PDB (?QEventSource@?A0x7cf7da2b@SpellAttack@@YAAEAV?$BSTEventSource@UEvent@SpellAttack@@@@XZ, best candidate within its source file (tools: small pool), confidence: low: score 6.0, 6.0 above the next one)
// sub_1407b4740: thread-safe function-local static accessor: one-time init of the 0x1432504f0 block (3 x {ctor A, ctor B}
// pairs + two trailing fields, atexit dtor), returns the block address.
#include <new>
#include "global_names.h"  // global names
extern "C" __declspec(thread) int boot_tls2a08;

extern "C" int DAT_143250548;
extern "C" char DAT_1432504f0[];
extern "C" char DAT_143250508[];
extern "C" char DAT_143250520[];
extern "C" long long DAT_143250538;
extern "C" char DAT_143250540;
extern "C" void dtor_14179e750(void);

extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c

extern "C" void BSTArrayHeapAllocator_dtor(void* p);  // 140ce0f30
extern "C" void sub_1407b1470(void* p);
namespace {
struct A {
    char d[16];
    A() { BSTArrayHeapAllocator_ctor(this); }
    ~A() { BSTArrayHeapAllocator_dtor(this); }
};
struct Bm {
    char d[8];
    Bm() { BSTArrayBase_ctor(this); }
};
struct Pair {
    A a;
    Bm b;
    Pair() {}
    ~Pair() { sub_1407b1470(this); }
};
}

extern "C" long long* sub_1407b4740(void) {
    if (SpellAttack_QEventSource_guard <= boot_tls2a08)
        return (long long*)SpellAttack_QEventSource_static_data;
    crt_Init_thread_header(&SpellAttack_QEventSource_guard);
    if (SpellAttack_QEventSource_guard != -1)
        return (long long*)SpellAttack_QEventSource_static_data;
    try {
        new (SpellAttack_QEventSource_static_data) Pair();
        new (SpellAttack_QEventSource_static_BSTArrayHeapAllocator) Pair();
        new (SpellAttack_QEventSource_static_BSTArrayHeapAllocator_2) Pair();
        SpellAttack_QEventSource_static_qword = 0;
        SpellAttack_QEventSource_static_flag = 0;
        crt_atexit(dtor_14179e750);
        crt_Init_thread_footer(&SpellAttack_QEventSource_guard);
    } catch (...) {
        throw;
    }
    return (long long*)SpellAttack_QEventSource_static_data;
}
