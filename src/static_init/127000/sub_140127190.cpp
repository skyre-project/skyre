// name: FormatString  // src: GUESS (confidence: medium) (va_start forwards varargs to a vsprintf-style formatter and returns its length; many activate-text c)
// sub_140127190 (SkyrimSE.exe 1.7.104.0): packs two trailing args into a local pair and forwards
#include <stddef.h>
#include "public_slots.h"
#include "polymorphic_object.h"
extern "C" {
void* memcpy(void* d, const void* s, size_t n);
void* memmove(void* d, const void* s, size_t n);
void* memset(void* d, int c, size_t n);
int memcmp(const void* a, const void* b, size_t n);
void operator_delete_sized(void* p, size_t n);          // deallocate(p, bytes) (MSVC allocator free)
void* MemoryManager_AllocAligned_0ec50(size_t n);                  // allocate(bytes)
__declspec(dllimport) __declspec(noreturn) void _Xlength_error(const char* what);
__declspec(dllimport) __declspec(noreturn) void _Xbad_function_call();
}
typedef void (*VDelFn)(void*, bool);
// virtual slot helpers (slot index = byte offset / 8)
static inline void vdel(void* o, bool f) { ((VDelFn)(*(const StdFunctionImpl_vtbl**)o)->DeleteThis)(o, f); }  // class: GUESS (confidence: medium) (read, not recorded)
static inline void vdel0(void* o, int f) { ((void (*)(void*, int))(*(const PolymorphicObject_vtbl**)o)->DeletingDtor)(o, f); }
// MSVC _Deallocate shape: blocks >0xfff keep their base pointer in the word before the block
static inline void msvc_free_block(char* p, size_t n) {
    char* q = p;
    if (n > 0xfff) {
        q = *(char**)(p - 8);
        n += 0x27;
        if ((size_t)(p - q - 8) > 0x1f) _invalid_parameter_noinfo_noreturn();
    }
    operator_delete_sized(q, n);
}

#include <stdarg.h>
struct Opaque_140127190_a;
extern "C" int BSString_vFormat(void* a, const char* fmt, va_list args);  // 1401271c0
// vsprintf-style formatter wrapper: returns the formatted length (callee returns it in eax)
extern "C" int sub_140127190(Opaque_140127190_a* a, const char* fmt, ...) {
    va_list ap;
    va_start(ap, fmt);
    return BSString_vFormat(a, fmt, ap);
}
