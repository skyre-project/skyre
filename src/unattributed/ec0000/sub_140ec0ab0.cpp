// name: `anonymous namespace'::BSSystemFileIOCompletionRoutine  // src: FO4_PDB (order: between 140ec09d0 and 140ec16c0; same size, bytes alike, no other candidate close; FO4 size 64, here 64)
// sub_140ec0ab0 -- overlapped-I/O completion routine. lpOverlapped->hEvent carries a request object; when
// set, translate the Win32 error (sub_140ec4de0), invoke the request's completion vfunc (+8) with
// (status, bytesTransferred) and mark it done (+8 = 1).
#include "types/BSSystemFileAsyncFunctor.h"
#include <windows.h>

namespace {
// Struct_140ec0ab0_request_v: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ec0ab0_request_v {
    unsigned char _pad_0[0x8];
    int isDone;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ec0ab0_request_v) == 0xC, "Struct_140ec0ab0_request_v layout");
}

namespace {
// Struct_140ec0ab0_request: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ec0ab0_request {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_140ec0ab0_request) == 0xC, "Struct_140ec0ab0_request layout");
}
extern "C" long long BSTranslateFileError(int err);  // 140ec4de0

extern "C" void __stdcall sub_140ec0ab0(unsigned long dwErrorCode, unsigned long dwNumberOfBytesTransfered, OVERLAPPED* lpOverlapped) {
    if (lpOverlapped->hEvent) {
        unsigned status = BSTranslateFileError(dwErrorCode);  // src: GUESS (high) Win32 error translated to status
        BSSystemFileAsyncFunctor* request = (BSSystemFileAsyncFunctor*)lpOverlapped->hEvent;  // src: GUESS (medium) hEvent holds the request object
        // vtable slot +8 is the completion callback
        ((void (*)(void*, unsigned int, unsigned long))(*(const BSSystemFileAsyncFunctor_vtbl**)request)->Call)(request, status, dwNumberOfBytesTransfered);
        (((Struct_140ec0ab0_request_v*)request)->isDone) = 1;  // mark request as done
    }
}
