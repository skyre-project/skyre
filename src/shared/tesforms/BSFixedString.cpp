// BSFixedString: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSFixedString.h
#include "types/BSFixedString.h"
#include <intrin.h>
#include "types/BSStringPool__Entry.h"
#include "field_vcall_fixed_strings_ref.h"
#include "global_names.h"  // global names
struct BSStringPool__Entry;
// Opaque_140eb11e0_curEntry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140eb11e0_curEntry;
extern "C" void BSStringPool_Entry_release8(BSStringPool__Entry* pOld);
// sub_14019a7d0 -- BSFixedString zero-init (vector-ctor element): *p = 0; returns p. (no function head in Ghidra/IDA)
namespace {
// Struct_14019a7d0_fixedStr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14019a7d0_fixedStr {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_14019a7d0_fixedStr) == 0x8, "Struct_14019a7d0_fixedStr layout");
}
// Opaque_1401f3330_out: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401f3330_out;
extern "C" extern __declspec(thread) int _Init_thread_epoch;
extern "C" void __cdecl _Init_thread_header(int* guard);
extern "C" void __cdecl _Init_thread_footer(int* guard);
extern "C" void __cdecl _Init_thread_abort(int* guard);
extern "C" int atexit(void(__cdecl*)(void));
extern "C" void BSFixedString_ctor_b0f90(void* obj, void* src);
extern "C" void BSFixedString_ctor_b1040(void* out, void* src);
extern "C" void dtor_14173dc40(void);
extern "C" extern char DAT_14219e540[];
extern "C" extern int DAT_14219e548;
extern "C" extern char DAT_141b58020[];
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);
extern "C" void crt_atexit(void (*func)(void));
extern "C" void crt_Init_thread_footer(void* guard);
extern "C" void crt_Init_thread_header(void* guard);
extern "C" void AtExitDestroy_BSFixedStringCS_Static(void);
extern "C" __declspec(thread) int boot_tls2a08;

// sub_140eb1040  name: BSFixedString::BSFixedString  // src: FO4_PDB (order: between 140eb0ed0 and 140eb1120; same size, bytes alike, no other candidate close; FO4 size 63, here 63)
// sub_140eb1040 -- BSFixedString copy constructor: copy the pooled-string pointer and add a
// reference.  The pooled entry keeps a 32-bit refcount word at (p - 0x10) whose low 15 bits are the
// count; the count saturates at 0x7FFF and is bumped with a lock-free CAS loop.
void** BSFixedString::Construct_140eb1040(void* const* src /* src: GUESS (high) */) {
    SKD_FN(140eb1040);
    void** dst /* src: GUESS (high) */ = (void**)this;
    char* pooled = (char*)*src;  // src: GUESS (medium) pooled string data pointer
    if (pooled) {
        volatile long* refCount = (volatile long*)(pooled - 0x10);  // src: GUESS (medium) refcount word
        long cur = *refCount;  // src: GUESS (medium) current refcount value
        long seen;  // src: GUESS (medium) value observed before the CAS
        do {
            seen = cur;
            // Saturated: the low 15 bits are at max, so the count is no longer incremented.
            if ((cur & 0x7FFF) >= 0x7FFF)
                break;
            cur = _InterlockedCompareExchange(refCount, cur + 1, cur);
        } while (cur != seen);
        *dst = pooled;
        return dst;
    }
    *dst = 0;
    return dst;
}

// sub_140eb1090  name: BSFixedString::BSFixedString  // src: FO4_PDB (order: between 140eb1040 and 140eb1120; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 121, here 100)
// sub_140eb1090 -- BSFixedString move-ctor-like: *dst = *src (pool entry; bumps its saturating
// 15-bit refcount at [entry-0x10] with a CAS loop), then releases/clears the source via 0x140eb2360.
long long* BSFixedString::Construct_140eb1090(BSStringPool__Entry* src /* src: GUESS (high) */) {
    SKD_FN(140eb1090);
    long long* dst /* src: GUESS (high) */ = (long long*)this;
    long long poolEntry = (long long)src->_left;  // src: GUESS (medium) (pool entry pointer read from source string)
    if (poolEntry) {
        volatile long* refCount = (volatile long*)(poolEntry - 0x10);  // src: GUESS (medium) (refcount sits 0x10 before entry)
        unsigned cur = *refCount;  // src: GUESS (medium) (observed refcount value)
        unsigned prev;  // src: GUESS (medium) (expected value for CAS)
        do {
            prev = cur;
            // Refcount is saturating at 0x7fff; stop incrementing once it is reached.
            if ((prev & 0x7fff) >= 0x7fff) break;
            cur = _InterlockedCompareExchange(refCount, prev + 1, prev);
        } while (cur != prev);
    }
    *dst = poolEntry;
    src->release8();
    src->_left = 0;
    return dst;
}

// sub_140eb11e0  name: BSFixedString::operator=  // src: FO4_PDB (??4BSFixedString@@QEAAAEAV0@AEBV0@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.9, gap 4.5)
// sub_140eb11e0 -- BSFixedString copy-assignment. The string pool entry's refcount lives at
// data-0x10 (low 15 bits = count, saturating at 0x7fff). If the pointer changes: atomically
// bump the new entry's count (unless saturated), store it, then release the old one via sub_140eb2360.
char** BSFixedString::sub_140eb11e0(char** other /* src: GUESS (high) */) {
    SKD_FN(140eb11e0);
    char** self /* src: GUESS (high) */ = (char**)this;
    char* newEntry = *other;  // src: GUESS (high)
    char* curEntry = *self;  // src: GUESS (high)
    if (newEntry != curEntry) {
        Opaque_140eb11e0_curEntry* oldEntry = (Opaque_140eb11e0_curEntry*)curEntry;  // src: GUESS (high)
        if (newEntry) {
            // Bump the refcount with a CAS loop; stop once the 15-bit count saturates.
            volatile long* refCount = (volatile long*)(newEntry - 0x10);  // src: GUESS (high)
            unsigned observed = *refCount;  // src: GUESS (medium)
            unsigned expected;  // src: GUESS (medium)
            do {
                expected = observed;
                if ((expected & 0x7fff) >= 0x7fff) break;
                observed = _InterlockedCompareExchange(refCount, expected + 1, expected);
            } while (observed != expected);
        }
        *self = newEntry;
        BSStringPool_Entry_release8((BSStringPool__Entry*)&oldEntry);
    }
    return self;
}

// sub_14019a7d0  name: BSFixedString::BSFixedString  // src: GUESS (confidence: medium) (zeroes the single handle pointer and returns this; the default-constructor shape fits a null fixed s)
// sub_14019a7d0 -- BSFixedString zero-init (vector-ctor element): *p = 0; returns p. (no function head in Ghidra/IDA)
void* BSFixedString::Construct_14019a7d0() {
    SKD_FN(14019a7d0);
    Struct_14019a7d0_fixedStr* fixedStr /* src: GUESS (medium) */ = (Struct_14019a7d0_fixedStr*)this;
    fixedStr->unk00 = 0;
    return fixedStr;  // src: GUESS (low)
}

// sub_1401f3330  name: BSFixedString::BSFixedString  // src: GUESS (confidence: high) (the default constructor: copies the static string of the empty text; callers call it on their own BSFixedString)
// sub_1401f3330 -- function-local-static getter: lazily constructs DAT_14219e540 (sub_140eb0f90(obj, str_141b58020))
// under the thread-safe-static guard DAT_14219e548, registers atexit dtor, then copy-constructs into *out (sub_140eb1040).
void* BSFixedString::Construct_1401f3330() {
    SKD_FN(1401f3330);
    Opaque_1401f3330_out* out /* src: GUESS (medium) */ = (Opaque_1401f3330_out*)this;
    if (PathFollowerStatePlayIdle_LoadGame_guard > _Init_thread_epoch) {
        _Init_thread_header(&PathFollowerStatePlayIdle_LoadGame_guard);
        if (PathFollowerStatePlayIdle_LoadGame_guard == -1) {
            try {
                BSFixedString_ctor_b0f90(PathFollowerStatePlayIdle_LoadGame_static_BSFixedString, str_Empty_19);
                atexit(dtor_14173dc40);
            } catch (...) {
                _Init_thread_abort(&PathFollowerStatePlayIdle_LoadGame_guard);
                throw;
            }
            _Init_thread_footer(&PathFollowerStatePlayIdle_LoadGame_guard);
        }
    }
    BSFixedString_ctor_b1040(out, PathFollowerStatePlayIdle_LoadGame_static_BSFixedString);
    return out;
}

// sub_14034c4c0  name: BSFixedString::BSFixedString  // src: GUESS (confidence: high) (constructs *out from str via ctor8; null str falls back to a lazily-built static default string)
// sub_14034c4c0: BSFixedString::BSFixedString(out, str) -- constructs *a1 from a2; when a2 is NULL it falls back
// to a lazily-initialised static default string (DAT_14219e540, created from DAT_141b58020 on first use).
char** BSFixedString::Construct_14034c4c0(const char* str /* src: GUESS (high) */) {
    SKD_FN(14034c4c0);
    char** out /* src: GUESS (high) */ = (char**)this;
    ((void* (*)(void* out, const char* str))BSFixedString_ctor_b0f90)(out, str);
    if (!str) {
        // Lazily build the shared default string on first use (thread-safe guard).
        if ((*(int*)&PathFollowerStatePlayIdle_LoadGame_guard) > boot_tls2a08) {
            crt_Init_thread_header(&(*(int*)&PathFollowerStatePlayIdle_LoadGame_guard));
            if ((*(int*)&PathFollowerStatePlayIdle_LoadGame_guard) == -1) {
                ((void* (*)(void* out, const char* str))BSFixedString_ctor_b0f90)(((char*)PathFollowerStatePlayIdle_LoadGame_static_BSFixedString), ((char*)str_Empty_19));
                crt_atexit(AtExitDestroy_BSFixedStringCS_Static);
                crt_Init_thread_footer(&(*(int*)&PathFollowerStatePlayIdle_LoadGame_guard));
            }
        }
        BSFixedString_assign_b11e0(out, ((char*)PathFollowerStatePlayIdle_LoadGame_static_BSFixedString));
    }
    return out;
}

// sub_140cdb420  name: BSFixedString::QEmptyString  // src: LE_MAP (matched by hand, confidence: medium: body, callers; BSFixedString::QEmptyString: function-local static BSFixedString of the empty text; the sounds without a file name use it)
// Thread-safe magic-static accessor for the string-like singleton at DAT_14219e540.
// Per-thread epoch (module TLS +0x2a08) is compared against the init guard.
// static
void* BSFixedString::QEmptyString() {
    SKD_FN(140cdb420);
    try {
        if (PathFollowerStatePlayIdle_LoadGame_guard <= boot_tls2a08)
            return PathFollowerStatePlayIdle_LoadGame_static_BSFixedString;
        ((void (*)(int* guard))crt_Init_thread_header)(&PathFollowerStatePlayIdle_LoadGame_guard);
        if (PathFollowerStatePlayIdle_LoadGame_guard != -1)
            return PathFollowerStatePlayIdle_LoadGame_static_BSFixedString;
        ((void (*)(void* self, const char* str))BSFixedString_ctor_b0f90)(PathFollowerStatePlayIdle_LoadGame_static_BSFixedString, str_Empty_19);
        ((int (*)(void (*func)(void)))crt_atexit)(AtExitDestroy_BSFixedStringCS_Static);
        ((void (*)(int* guard))crt_Init_thread_footer)(&PathFollowerStatePlayIdle_LoadGame_guard);
        return PathFollowerStatePlayIdle_LoadGame_static_BSFixedString;
    } catch (...) {
        throw;
    }
}
