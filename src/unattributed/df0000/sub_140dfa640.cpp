// name: AddSearchInfo  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.647, 29 matched callees agree; declared void AddSearchInfo(GFxFontManager::FontSearchPathInfo *,char const *,unsigned int,bool,GFxMovieDefImpl::SearchInfo const &))
// sub_140dfa640 -- Scaleform GFx font-import diagnostics: formats and logs (sub_140dfa560 on the log object a1) what
// happened when resource a2 of kind a3 was looked up in a movie's font tables. a5 = lookup record {int status; map@+8;
// source@+0x10}: status 1/3/2 = found variants, otherwise "not found" followed by the import/export outcome (status 4, or 5
// without a4 = imported from a5+0x10; 5 = delegated to the font library; else listing the available fonts of the map;
// status 6 = exported). Does nothing when a1 is NULL.
#include "types/GMemoryHeap.h"
#include "types/Struct_140d70d40.h"
#include "types/Struct_140cfe3d0.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_relNode_ull: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_relNode_ull {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_140dfa640_holder: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140dfa640_holder {
    unsigned char _pad_0[0x8];
    long long sizeMask;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140dfa640_holder_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140dfa640_holder_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_140dfa640_node: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140dfa640_node {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140dfa640_tb_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dfa640_tb_3 {
    unsigned char _pad_0[0x10];
    unsigned long long firstSlotIndex;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140dfa640_tb_3) == 0x18, "Struct_140dfa640_tb_3 layout");
}

namespace {
// Struct_140dfa640_ent: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dfa640_ent {
    unsigned char _pad_0[0x20];
    unsigned char name[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140dfa640_ent) == 0x28, "Struct_140dfa640_ent layout");
}

namespace {
// Struct_140dfa640_lookup: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dfa640_lookup {
    unsigned char _pad_0[0x8];
    void* importMap;                        // 08  src: GUESS (medium)
    unsigned char importSource[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140dfa640_lookup) == 0x18, "Struct_140dfa640_lookup layout");
}

namespace {
// Struct_140dfa640_tb_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dfa640_tb_2 {
    unsigned char _pad_0[0x8];
    unsigned long long mask;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140dfa640_tb_2) == 0x10, "Struct_140dfa640_tb_2 layout");
}

namespace {
// Struct_140dfa640_tbl: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dfa640_tbl {
    unsigned char _pad_0[0x8];
    unsigned long long mask;           // 08  src: GUESS (low)
    unsigned char slots[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140dfa640_tbl) == 0x18, "Struct_140dfa640_tbl layout");
}

// Opaque_140dfa640_log: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140dfa640_log;

namespace {
// Struct_140dfa640_tb: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dfa640_tb {
    unsigned long long entryCount;           // 00  src: GUESS (medium)
    unsigned long long sizeMask;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dfa640_tb) == 0x10, "Struct_140dfa640_tb layout");
}

extern "C" void* DAT_143275ae0;

extern "C" const char* GFxFontManager_GetStyleName(unsigned kind);  // 140dfc270
extern "C" void GMsgFormat_ctor(void* fmt, void* cfg);  // 140d70350
extern "C" void GMsgFormat_Parse(void* fmt, const char* text);  // 140d73800
extern "C" void GMsgFormat_FormatD1_char_const(void* fmt, void* arg);  // 140dbca00
extern "C" void GMsgFormat_FormatD1_GString(void* fmt, void* strobj);  // 140df9ae0
extern "C" void GMsgFormat_FinishFormatD(void* fmt);  // 140d71e70
extern "C" void GMsgFormat_dtor(void* fmt);  // 140d70780
extern "C" void AddSearchInfo_fa560(char* log, const char* buf);  // 140dfa560
extern "C" void GString_ctor_fc9d0(void* str);  // 140cfc9d0
extern "C" void GString_AppendString_fdd30(void* str, const char* s, unsigned long long len);  // 140cfdd30
extern "C" void* GString_ctor_fc860(void* out, const char* s);  // 140cfc860
extern "C" void* Scaleform_String_add(void* in, void* out, void* s);  // 140cfd780
extern "C" void* Scaleform_String_plus(void* in, void* out, const char* s);  // 140cfd890
extern "C" void GString_add(void* str, void* other);  // 140cfd8e0

struct FmtCfg {
    int level;
    int pad;
    char* buf;
    long long cap;
};

__forceinline static void fmtBegin(char* fo, char* buf, const char* text) {
    FmtCfg c;
    c.level = 2;
    c.buf = buf;
    c.cap = 0x400;
    GMsgFormat_ctor(fo, &c);
    GMsgFormat_Parse(fo, text);
}

__forceinline static void relNode(unsigned long long v) {
    if (_InterlockedExchangeAdd((volatile long*)&((Struct_relNode_ull*)(v & ~3ull))->unk08[0], -1) == 1) {
        char** heap = (char**)GMemory_pGlobalHeap;
        ((GMemoryHeap*)heap)->vtbl->Free((GMemoryHeap*)heap, (void*)(v & ~3ull));
    }
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140dfa640(Opaque_140dfa640_log* log /* src: GUESS (high) */, long long resId /* src: GUESS (medium) */, unsigned resKind /* src: GUESS (medium) */, char importFlag /* src: GUESS (low) */, Struct_140dfa640_lookup* lookup /* src: GUESS (medium) */) {
    if (!log)
        return;
    char buf[0x400];
    char fo[0x400];
    long long resIdArg = resId;  // copy, its address is passed to the formatter
    int status = *(int*)lookup;  // src: GUESS (low)
    const char* kindName = GFxFontManager_GetStyleName(resKind);  // src: GUESS (low)
    Struct_140d70d40* fmtPtr = (Struct_140d70d40*)fo;  // src: GUESS (low)
    if (status == 1) {
        const char* kindStr = kindName;  // src: GUESS (low)
        fmtBegin(fo, buf, "Movie resource: \"{0}\" {1} found.");
        GMsgFormat_FormatD1_char_const(fo, &resIdArg);
        GMsgFormat_FormatD1_char_const(fo, &kindStr);  // src: GUESS (low)
        GMsgFormat_FinishFormatD(fo);
    } else if (status == 3) {
        const char* kindStr = kindName;  // src: GUESS (low)
        fmtBegin(fo, buf, "Movie resource: \"{0}\" {1} found, requires faux");
        GMsgFormat_FormatD1_char_const(fo, &resIdArg);
        GMsgFormat_FormatD1_char_const(fo, &kindStr);  // src: GUESS (low)
        GMsgFormat_FinishFormatD(fo);
    } else if (status == 2) {
        const char* kindStr = kindName;  // src: GUESS (low)
        fmtBegin(fo, buf, "Movie resource: \"{0}\" {1} ref found, requires FontLib/Map/Provider.");
        GMsgFormat_FormatD1_char_const(fo, &resIdArg);
        GMsgFormat_FormatD1_char_const(fo, &kindStr);  // src: GUESS (low)
        GMsgFormat_FinishFormatD(fo);
    } else {
        const char* kindStr = kindName;  // src: GUESS (low)
        fmtBegin(fo, buf, "Movie resource: \"{0}\" {1} not found.");
        GMsgFormat_FormatD1_char_const(fo, &resIdArg);
        GMsgFormat_FormatD1_char_const(fo, &kindStr);  // src: GUESS (low)
        GMsgFormat_FinishFormatD(fo);
        GMsgFormat_dtor(fo);
        AddSearchInfo_fa560((char*)log, buf);
        int lookupKind = *(int*)lookup;
        if (lookupKind == 4 || (lookupKind == 5 && !importFlag)) {
            const char* kindLabel = GFxFontManager_GetStyleName(resKind);
            fmtBegin(fo, buf, "Imports       : \"{0}\" {1} found in \"{2}\".");
            GMsgFormat_FormatD1_char_const(fo, &resIdArg);
            GMsgFormat_FormatD1_char_const(fo, &kindLabel);
            GMsgFormat_FormatD1_GString(fo, lookup->importSource);
            GMsgFormat_FinishFormatD(fo);
        } else {
            const char* fallbackLabel = GFxFontManager_GetStyleName(resKind);
            if (lookupKind == 5) {
                fmtBegin(fo, buf, "Imports       : \"{0}\" {1} import delegates to font library.");
                GMsgFormat_FormatD1_char_const(fo, &resIdArg);
                GMsgFormat_FormatD1_char_const(fo, &fallbackLabel);
                GMsgFormat_FinishFormatD(fo);
            } else {
                fmtBegin(fo, buf, "Imports       : \"{0}\" {1} not found.");
                GMsgFormat_FormatD1_char_const(fo, &resIdArg);
                GMsgFormat_FormatD1_char_const(fo, &fallbackLabel);
                GMsgFormat_FinishFormatD(fo);
                GMsgFormat_dtor(fo);
                AddSearchInfo_fa560((char*)log, buf);
                void** mapSlot = &lookup->importMap;  // src: GUESS (medium) (font map slot of the lookup record)
                Struct_140dfa640_tb* table = (Struct_140dfa640_tb*)*mapSlot;
                if (table && table->entryCount > 0) {
                    unsigned long long list[2];
                    GString_ctor_fc9d0(list);
                    // begin iterator: first non-empty slot of the map
                    long long idx;
                    void** holder;
                    Struct_140dfa640_tbl* tbl = (Struct_140dfa640_tbl*)*mapSlot;
                    if (tbl) {
                        unsigned long long mask = tbl->mask;
                        unsigned long long k = 0;
                        unsigned long long* p = (unsigned long long*)&tbl->slots;
                        do {
                            if (*p != 0xfffffffffffffffeull)
                                break;
                            ++k;
                            p += 3;
                        } while (k <= mask);
                        holder = mapSlot;
                        idx = k;
                    } else {
                        holder = 0;
                        idx = 0;
                    }
                    while (holder && (*holder) && idx <= ((Struct_140dfa640_holder*)(*holder))->sizeMask) {
                        // begin iterator again, to know whether this is the first element
                        long long bidx;
                        void** bholder;
                        Struct_140dfa640_tb_2* tb = (Struct_140dfa640_tb_2*)*mapSlot;
                        if (tb) {
                            unsigned long long mask = tb->mask;
                            unsigned long long k = 0;
                            unsigned long long* p = &((Struct_140dfa640_tb_3*)tb)->firstSlotIndex;
                            do {
                                if (*p != 0xfffffffffffffffeull)
                                    break;
                                ++k;
                                p += 3;
                            } while (k <= mask);
                            bholder = mapSlot;
                            bidx = k;
                        } else {
                            bholder = 0;
                            bidx = 0;
                        }
                        if (holder != bholder || idx != bidx)
                            GString_AppendString_fdd30(list, ", ", -1);
                        Struct_140dfa640_ent* ent = (Struct_140dfa640_ent*)&((Struct_140dfa640_holder_el*)(*holder))[idx];
                        unsigned long long closeQuote[2], s2[2], s3[2];
                        Struct_140cfe3d0* openQuote = (Struct_140cfe3d0*)GString_ctor_fc860(s3, "\"");
                        Struct_140cfe3d0* nameText = (Struct_140cfe3d0*)Scaleform_String_add(openQuote, s2, &ent->name);
                        void* quotedName = Scaleform_String_plus(nameText, closeQuote, "\"");
                        GString_add(list, quotedName);
                        relNode(closeQuote[0]);
                        relNode(s2[0]);
                        relNode(s3[0]);
                        unsigned long long lastIndex = ((Struct_140dfa640_holder*)(*holder))->sizeMask;  // src: GUESS (low) (entry count of the map)
                        if (idx <= (long long)lastIndex) {
                            ++idx;
                            if ((unsigned long long)idx <= lastIndex) {
                                unsigned long long* nextSlot = &((unsigned long long*)(*holder))[(idx + 2 * (idx + 1))];
                                do {
                                    if (*nextSlot != 0xfffffffffffffffeull)
                                        break;
                                    ++idx;
                                    nextSlot += 3;
                                } while ((unsigned long long)idx <= lastIndex);
                            }
                        }
                    }
                    fmtBegin(fo, buf, "              : {0}.");
                    GMsgFormat_FormatD1_GString(fo, list);
                    GMsgFormat_FinishFormatD(fo);
                    GMsgFormat_dtor(fo);
                    AddSearchInfo_fa560((char*)log, buf);
                    unsigned long long node = list[0] & ~3ull;
                    if (_InterlockedExchangeAdd((volatile long*)&((Struct_140dfa640_node*)node)->refCount[0], -1) - 1 == 0) {
                        char** heap = (char**)GMemory_pGlobalHeap;
                        ((GMemoryHeap*)heap)->vtbl->Free((GMemoryHeap*)heap, (void*)node);
                    }
                }
                const char* exportLabel = GFxFontManager_GetStyleName(resKind);
                if (*(int*)lookup == 6) {
                    fmtBegin(fo, buf, "Exported      : \"{0}\" {1} found.");
                    GMsgFormat_FormatD1_char_const(fo, &resIdArg);
                    GMsgFormat_FormatD1_char_const(fo, &exportLabel);
                    GMsgFormat_FinishFormatD(fo);
                } else {
                    fmtBegin(fo, buf, "Exported      : \"{0}\" {1} not found.");
                    GMsgFormat_FormatD1_char_const(fo, &resIdArg);
                    GMsgFormat_FormatD1_char_const(fo, &exportLabel);
                    GMsgFormat_FinishFormatD(fo);
                }
            }
        }
    }
    GMsgFormat_dtor(fmtPtr);  // src: GUESS (low)
    AddSearchInfo_fa560((char*)log, buf);
}
