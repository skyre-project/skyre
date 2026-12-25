// pkgdata_common.h -- shared by the BGSPackageData* field-table initialisers.
// A type-check object (BGSPackageDataTypeCheck<A,B>) is a function-local thread-safe static: its
// "constructor" stores the class vftable and registers the retail destructor thunk with atexit.
// Declaring it as a real `static` inside an inline getter gives the genuine magic-static guard
// (`_Init_thread_header/_footer`, TLS epoch at +0x2a08) and the guard/object are COMDAT-shared
// between all sibling TUs, as in retail.  Build: -EHsc -Ot.
#pragma once
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit

// Field record (0x18 bytes): type-check object, default-present flag, display name.
struct PkgRec { const void* tc; char flag; const char* name; };

#define PKG_TC(OBJ, VT, DTOR)                                              \
    extern "C" const char DAT_##VT[];                                      \
    extern "C" void dtor_##DTOR();                                         \
    struct TC_##OBJ {                                                      \
        const void* vptr;                                                  \
        TC_##OBJ() { vptr = DAT_##VT; crt_atexit(dtor_##DTOR); }        \
    };                                                                     \
    inline TC_##OBJ& GetTC_##OBJ() { static TC_##OBJ t; return t; }
