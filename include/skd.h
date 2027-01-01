// skd.h -- identity markers for class files (docs/code-layout.md). OUR code, GPL-3.0-or-later.
//
// A method that implements a retail function carries SKD_FN(<va hex, no 0x>) as the first statement of its body:
//
//     // sub_14031fd40  name: BGSListForm::ClearData  // src: COMMONLIB (vtable slot 0x5)
//     void BGSListForm::ClearData() {
//         SKD_FN(14031fd40);
//         ...
//
// It adds the linker directive /alternatename:sub_<va>=<this method's decorated name> to the object (no code): every
// caller that still says `extern "C" ... sub_<va>(...)` links to the method, the build rewrites the map so the method
// is listed as sub_<va>, and the tools find the method by its address
// (fnindex.functions_in / obj_symbol). Exactly one SKD_FN per method, same address as its tag line
// (`python -I our tools check <file>`).
#pragma once

#define SKD_STR_(x) #x
#define SKD_FN(va) __pragma(comment(linker, "/alternatename:sub_" SKD_STR_(va) "=" __FUNCDNAME__))

// SKD_MAY_THROW(140ce3520) -- the function at this address, for a second declaration with throw(...) beside the one by its
// name. An extern "C" function counts as not throwing. Where the original's exception tables show that the compiler
// expected the call to throw, the call goes through the second declaration.
#define SKD_MAY_THROW(va) sub_##va

// SKD_BY_ADDRESS(140eb1100) -- the same for shared headers: a file that includes the header may declare the function by its
// name with other argument types.
#define SKD_BY_ADDRESS(va) sub_##va

// SKD_METHOD -- on the class-header declaration of every method a class file implements: the method keeps the code
// generation of the `extern "C"` function it used to be.
//  * __declspec(nothrow): the build's /EHsc treats extern "C" functions as not throwing; a C++ member is not, and
//    MSVC would add EH unwind states to methods with local destructors.
//  * __declspec(noinline): an extern "C" callee in another file was never inlined; a sibling method in the same
//    class file could be (sweep.py's /Ot ladder variant inlined AddForm into LoadGame). Retail keeps them separate
//    (source-level.md rule 7).
// A compile with /EHs or /EHa WITHOUT `c` (sweep.py's flag ladder scores such variants) treats extern "C" functions
// as throwing too: sweep.py then defines SKD_EH_NO_C, and the method may throw exactly like the old function did.
#ifdef SKD_EH_NO_C
#define SKD_METHOD __declspec(noinline)
#else
#define SKD_METHOD __declspec(nothrow) __declspec(noinline)
#endif

// BSEventNotifyControl -- what BSTEventSink<Event>::ProcessEvent returns: keep notifying the other sinks or stop.
// src: COMMONLIB (CommonLibSSE-NG include/RE/B/BSTEvent.h: enum class BSEventNotifyControl { kContinue = 0, kStop = 1 }).
// Values checked against retail: the 204 ProcessEvent implementations of the template-RTTI sinks return 0 at 209 of their
// returns and 1 at 2 (the rest computed) -- EVID1 w8.
enum class BSEventNotifyControl : int { kContinue = 0, kStop = 1 };
