// name: s_OpenAndDetectFile  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.556, 2 matched callees agree; declared GFile * s_OpenAndDetectFile(char const *,unsigned int,GFxLoadStates *,GFxFileConstants::FileFormatType *,GFxMovieDataDef::MovieDataType *,GString *))
// sub_140df6a30: GFxLoader file opener. Opens the file at path a1, sniffs the format from the first four bytes
// (SWF 'CWS'/'FWS' = 2, GFX 'GFX'/'CFX'/'FFX' = 3, GIF8 = 0xC, DDS = 0xE, PNG = 0xB, JPEG = 0xA, .tga by name = 0xD),
// stores it in *a4, stores the load kind in *a5 and returns the (add-ref'd) file, or 0 after reporting an error
// message into the string at a6.
#include "types/GString.h"
#include "types/GFxLoadStates.h"
#include "types/GFile.h"
#include <intrin.h>
#include "mem_tag_ref_rwlock_guards.h"

namespace {
// Struct_ReleaseStr_ReleaseStr_3: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_ReleaseStr_ReleaseStr_3 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

extern "C" GFile* GFxLoadStates_OpenFile(void* loader, const char* path, unsigned flags, int*);  // 140df96a0
extern "C" unsigned long long* Scaleform_String_ctor(unsigned long long* out, const char* a, const char* b, const char* c);  // 140cfc790
extern "C" void GString_assign_fd1f0(void* dst, void* src);  // 140cfd1f0
extern "C" void RefCountImpl_AddRef(void* obj);  // 140cf31e0
extern "C" void RefCountImpl_Release(void* obj);  // 140cf3250
extern "C" char* crt_strrchr_a97fe(const char* s, int c);  // 1415a97fe
extern "C" int GString_CompareNoCase(const char* a, const char* b);  // 140cfe2f0

namespace {
static __forceinline bool ReleaseStr(unsigned long long p) {
    char* q = (char*)(p & 0xFFFFFFFFFFFFFFFCull);
    if (_InterlockedExchangeAdd((volatile long*)&((Struct_ReleaseStr_ReleaseStr_3*)q)->unk08[0], -1) == 1) {
        GFree(q);
        return true;
    }
    return false;
}
typedef unsigned long long (*VF0)(void*);
#define VCALL(o, off, T) ((T)(*(char**)(*(char**)(o) + (off))))
}

extern "C" GFile* sub_140df6a30(const char* a1, unsigned a2, GFxLoadStates* a3, int* a4, int* a5, GString* a6 /* src: LE_MAP */) {
    unsigned long long msg;
    GFile* file = GFxLoadStates_OpenFile(a3, a1, a2, a4);
    void* v10 = file;
    if (file) {
        unsigned pos = ((unsigned long long (*)(void*)) * (void**)(*(char**)file + 0x20))(file);
        int v14 = 1;
        union {
            int i;
            unsigned char b[4];
            unsigned short w[2];
        } v23;
        v23.i = 0;
        unsigned v15 = pos;
        int kind = 1;
        if (((long long (*)(void*, void*, long long)) * (void**)(*(char**)v10 + 0x50))(v10, &v23, 4) > 0) {
            switch ((char)v23.b[0]) {
            case 0x43:
            case 0x46: {
                unsigned char b1 = v23.b[1];
                if (b1 != 0x57) goto L8;
                if (v23.b[2] == 0x53) kind = 2;
                break;
            }
            case 0x44:
                if (*(unsigned short*)&v23.b[1] == 0x5344) kind = 0xE;
                break;
            case 0x47: {
                unsigned char b1 = v23.b[1];
                if (b1 == 0x49) {
                    if (v23.w[1] == 0x3846) kind = 0xC;
                } else {
                L8:
                    if (v23.b[1] == 0x46 && v23.b[2] == 0x58) kind = 3;
                }
                break;
            }
            case (char)0x89:
                if (*(unsigned short*)&v23.b[1] == 0x4E50 && v23.b[3] == 0x47) kind = 0xB;
                break;
            case (char)0xFF:
                if (v23.b[1] == 0xD8) kind = 0xA;
                break;
            default:
                break;
            }
            ((void (*)(void*, unsigned, unsigned)) * (void**)(*(char**)v10 + 0x70))(v10, v15, 0);
            if (kind == 1) {
                const char* name = ((const char* (*)(void*)) * (void**)(*(char**)v10 + 8))(v10);
                if (name) {
                    char* dot = crt_strrchr_a97fe(name, 0x2E);
                    if (dot) {
                        if (!GString_CompareNoCase(dot, ".tga")) kind = 0xD;
                    }
                }
            }
        }
        *a4 = kind;
        switch (kind) {
        case 2:
            if ((a2 & 0x80000) == 0) goto L31;
            {
                unsigned long long s;
                GString_assign_fd1f0(a6, Scaleform_String_ctor(&s, "Error loading SWF file \"", a1, "\" - GFX file format expected\n"));
                msg = s;
            }
            goto L33;
        case 3:
            goto L31;
        case 0xA:
        case 0xB:
        case 0xD:
        case 0xE:
            if ((a2 & 0x10000) == 0) goto L32;
            v14 = 2;
        L31:
            *a5 = v14;
            RefCountImpl_AddRef(v10);
            goto L37;
        default:
        L32: {
            unsigned long long s;
            GString_assign_fd1f0(a6, Scaleform_String_ctor(&s, "Unknown file format at URL \"", a1, "\"\n"));
            msg = s;
        }
        L33:
            ReleaseStr(msg);
            file = 0;
            goto L37;
        }
    }
    {
        unsigned long long s;
        GString_assign_fd1f0(a6, Scaleform_String_ctor(&s, "GFxLoader failed to open \"", a1, "\"\n"));
        ReleaseStr(s);
        file = 0;
    }
L37:
    if (v10) RefCountImpl_Release(v10);
    return file;
}
