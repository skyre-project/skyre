// BooksRead: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BooksRead.h
#include "types/BooksRead.h"
#include <intrin.h>
#include "global_names.h"  // global names
#include "types/BSTEventSource.h"
extern "C" char DAT_1431a54e0[];
extern "C" char DAT_1431a54f0[];
extern "C" char DAT_1431a54f8[];
extern "C" char DAT_1431a5508[];
extern "C" char DAT_1431a5510[];
extern "C" char DAT_1431a5520[];
extern "C" long long DAT_1431a5528;
extern "C" unsigned char DAT_1431a5530;
extern "C" int DAT_1431a5538;
extern "C" unsigned long DAT_14369a278;
extern "C" void sub_141746b10(void);
extern "C" char* BSTArrayBase_ctor(void* a);
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);
extern "C" int crt_atexit(void (*func)(void));
extern "C" void crt_Init_thread_footer(void* guard);
extern "C" void crt_Init_thread_header(void* guard);
#define CALL(x) do { try { x; } catch (...) { throw; } } while (0)
// Opaque_14027f4c0_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14027f4c0_self;
extern "C" char* BooksRead_GetEventSource(void* p);
extern "C" void sub_140280cc0(BSTEventSource* r, Opaque_14027f4c0_self* p);
struct Opaque_14027f4f0_evt;
extern "C" void sub_140280f10(BSTEventSource* r, void* p);
// Opaque_1402805a0_target: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402805a0_target;

// sub_140280bd0  name: BooksRead::GetEventSource  // src: COMMONLIB (CommonLibSSE-po3)
// Thread-safe lazy init of the static record table at DAT_1431a54e0 (three pointer/value pairs); returns its address.
// static
char* BooksRead::GetEventSource() {
    SKD_FN(140280bd0);
    char* base = BooksRead_GetEventSource_static_data;  // src: GUESS (medium) table base returned to caller
    unsigned long idx = g_tls_index;  // src: GUESS (medium) TLS slot index
    unsigned long off = 0x2a08;  // src: GUESS (medium) per-thread offset of this table's init counter
    char* tls = ((char**)__readgsqword(0x58))[idx];  // src: GUESS (medium) current thread's TLS block
    // Fast path: init already completed for this thread
    if (BooksRead_GetEventSource_guard <= *(int*)(tls + off))
        return base;
    // Take the init guard; bail out if another path already finished the init
    crt_Init_thread_header(&BooksRead_GetEventSource_guard);
    if (BooksRead_GetEventSource_guard != -1)
        return base;
    char* volatile cur = base;  // src: GUESS (low) progress marker across the init calls
    CALL(BSTArrayHeapAllocator_ctor(base));
    CALL(BSTArrayBase_ctor(BooksRead_GetEventSource_static_BSTArrayBase));
    cur = BooksRead_GetEventSource_static_BSTArrayHeapAllocator;
    CALL(BSTArrayHeapAllocator_ctor(BooksRead_GetEventSource_static_BSTArrayHeapAllocator));
    CALL(BSTArrayBase_ctor(BooksRead_GetEventSource_static_BSTArrayBase_2));
    cur = BooksRead_GetEventSource_static_BSTArrayHeapAllocator_2;
    CALL(BSTArrayHeapAllocator_ctor(BooksRead_GetEventSource_static_BSTArrayHeapAllocator_2));
    CALL(BSTArrayBase_ctor(BooksRead_GetEventSource_static_BSTArrayBase_3));
    BooksRead_GetEventSource_static_qword = 0;
    BooksRead_GetEventSource_static_flag = 0;
    CALL(crt_atexit(sub_141746b10));
    // Release the guard, marking init as complete
    crt_Init_thread_footer(&BooksRead_GetEventSource_guard);
    return base;
}

// sub_14027f4c0  name: BooksRead::RegisterEventSink  // src: GUESS (confidence: medium) (fetches BooksRead event source, then passes it with p to a second call; called from init)
// sub_14027f4c0 -- r = sub_140280bd0(p); tail-call sub_140280cc0(r, p).
void BooksRead::RegisterEventSink() {
    SKD_FN(14027f4c0);
    Opaque_14027f4c0_self* self /* src: GUESS (high) */ = (Opaque_14027f4c0_self*)this;
    BSTEventSource* eventSource = (BSTEventSource*)BooksRead_GetEventSource(self);  // src: GUESS (medium) -- BooksRead::GetEventSource result
    sub_140280cc0(eventSource, self);
}

// sub_14027f4f0  name: BooksRead::SendEvent  // src: GUESS (confidence: low) (gets event source via BooksRead::GetEventSource, then forwards it with p to a dispatch call)
// sub_14027f4f0 -- eventSource = BooksRead::GetEventSource(p); tail-call sub_140280f10(eventSource, p).
void BooksRead::SendEvent() {
    SKD_FN(14027f4f0);
    Opaque_14027f4f0_evt* evt /* src: GUESS (low) event object passed to GetEventSource */ = (Opaque_14027f4f0_evt*)this;
    BSTEventSource* eventSource = (BSTEventSource*)BooksRead_GetEventSource(evt);  // src: GUESS (medium) returned by GetEventSource
    sub_140280f10(eventSource, evt);
}

// sub_1402805a0  name: BooksRead::SendReadEvent  // src: GUESS (confidence: low) (builds a {ptr,byte} payload, fetches the BooksRead event source, dispatches the payload to it)
// sub_1402805a0 -- build a 16-byte local {ptr, byte} and pass its address with r = sub_140280bd0().
void BooksRead::SendReadEvent(unsigned char flag /* src: GUESS (low) */) {
    SKD_FN(1402805a0);
    Opaque_1402805a0_target* target /* src: GUESS (low) */ = (Opaque_1402805a0_target*)this;
    struct Loc { void* a; unsigned char b; };
    Loc loc;
    loc.a = target;
    loc.b = flag;
    BSTEventSource* eventSource = (BSTEventSource*)BooksRead_GetEventSource(target); // src: GUESS (low)
    eventSource->SendEvent((Opaque_140280990_callbackArg*)&loc);
}
