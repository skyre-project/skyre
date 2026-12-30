// GFxFontManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GFxFontManager.h
#include "types/GFxFontManager.h"
#include "types/GMemoryHeap.h"
#include "types/Struct_140dfb620.h"
#include "types/Struct_140df9f10.h"
#include "types/ScaleformFontRecord.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
struct GFxFontHandle;
struct GFxFontManager;
struct GMemoryHeap;
struct GStringBuffer;
extern "C" void* DAT_143275ae0;
extern "C" char DAT_141b58020[];
extern "C" void AddSearchInfo_fa470(void* log, const char* a, const char* name, const char* b, unsigned int flags, const char* fallback);  // 140dfa470
extern "C" GFxFontHandle* GFxFontManager_FindOrCreateHandle(GFxFontManager* lib, const char* name, unsigned int flags, void* outEmpty, void* log);  // 140dfb620
extern "C" unsigned long long GStringLH_CopyConstructHelper(void* dst, void* src);  // 140cfe4b0
extern "C" long GFxResource_AddRef_077d0(void* o);  // 140d077d0
extern "C" unsigned long long GHashSetBase_GFxFontHandle_Add(void* arr, void* arr2, void* pv);  // 140df9920
extern "C" void GFxFontHandle_dtor(void* font);  // 140df9f10
extern "C" char* GStringBuffer_ctor_fcaa0(GStringBuffer* str, GMemoryHeap* heap);  // 140cfcaa0
extern "C" void Scaleform_StringBuffer_AppendString(GStringBuffer* str, const void* s, unsigned long long len);  // 140cfdf30
extern "C" void sub_140cfd1d0(GStringBuffer* str);
extern "C" char* GFxFontManager_GetStyleName(int flags);  // 140dfc270
extern "C" void AddSearchInfo_fa560(void* log, const void* msg);  // 140dfa560
extern "C" void* GFxFontHandle_ctor(void* mem, void* lib, void* v19, const void* name, unsigned int x, void* y);  // 140d5a280
// 140d5a280
struct StrBuf {
    long long q[7];
};
typedef long long (*AllocFn)(void*, long long, int, int*);
typedef void (*FreeFn)(void*, void*);

// sub_140dfb230  name: GFxFontManager::CreateFontHandleFromName  // src: LE_MAP (?CreateFontHandleFromName@GFxFontManager@@IAEPAVGFxFontHandle@@PBDIPAUFontSearchPathInfo@1@@Z, matched by unique string " will be generated from "")
// sub_140dfb230 -- Scaleform GFx font library lookup (FontLib/FontProvider): find font a2 with style flags a3 in the
// library a1 (sub_140dfb620); when the exact style (bold/italic bits 0-1) is missing, retry without the style bits and
// clone the found font's record as a "generated" style variant; when nothing matches but a name entry exists, create an
// empty font. a4 (optional) is a log context whose counter at *a4 is bumped around the messages. Returns the font or 0.
ScaleformFontRecord* GFxFontManager::CreateFontHandleFromName(const char* fontName /* src: GUESS (high) */, unsigned styleFlags /* src: GUESS (high) */, int* log /* src: GUESS (medium) */) {
    SKD_FN(140dfb230);
    int savedLogCount = 0;  // src: GUESS (medium)
    s64 emptyFontRef;  // src: GUESS (low)
    Struct_140df9f10* font;  // src: GUESS (medium)
    long long newFont;  // src: GUESS (medium)
    StrBuf msg;  // src: GUESS (medium)
    if (log) {
        savedLogCount = *log;
        AddSearchInfo_fa470(log, "Searching for font: \"", fontName, "\" ", styleFlags, str_Empty_19);
    }
    emptyFontRef = 0;
    font = (Struct_140df9f10*)GFxFontManager_FindOrCreateHandle((GFxFontManager*)((Struct_140dfb620*)this), fontName, styleFlags, &emptyFontRef, log);
    if (!font) {
        int styleBits = styleFlags & 3;  // src: GUESS (high)
        if (styleBits) {
            unsigned baseFlags = styleFlags & 0xfffffffcu;  // src: GUESS (high)
            if (log) {
                ++*log;
                AddSearchInfo_fa470(log, "Searching for font: \"", fontName, "\" ", baseFlags, str_Empty_19);
            }
            Struct_140df9f10* sourceFont = (Struct_140df9f10*)GFxFontManager_FindOrCreateHandle((GFxFontManager*)((Struct_140dfb620*)this), fontName, baseFlags, 0, log);  // src: GUESS (medium)
            if (sourceFont) {
                int allocTag = 0x146;  // src: GUESS (low)
                void* heap = GMemory_pGlobalHeap;  // src: GUESS (medium)
                font = (Struct_140df9f10*)((long long (*)(void*, long long, int, int*))(*(const GMemoryHeap_vtbl**)heap)->AllocAutoHeap_E)(heap, (long long)((Struct_140dfb620*)this), 0x40, &allocTag);  // class: GUESS (confidence: medium) (read, not recorded)
                if (font) {
                    font->refCount = 1;
                    font->fontManager = sourceFont->fontManager;
                    font->overriddenFontFlags = sourceFont->overriddenFontFlags;
                    GStringLH_CopyConstructHelper(&font->fontName, &sourceFont->fontName);
                    font->unk20 = sourceFont->unk20;
                    font->unk24 = sourceFont->unk24;
                    font->unk28 = sourceFont->unk28;
                    long long rec30 = (long long)sourceFont->font;  // src: GUESS (low)
                    if (rec30) {
                        GFxResource_AddRef_077d0((void*)rec30);
                        rec30 = (long long)sourceFont->font;
                    }
                    *(long long*)&font->font = rec30;
                    long long rec38 = (long long)sourceFont->sourceMovieDef;  // src: GUESS (low)
                    if (rec38) {
                        GFxResource_AddRef_077d0((void*)rec38);
                        rec38 = (long long)sourceFont->sourceMovieDef;
                    }
                    *(long long*)&font->sourceMovieDef = rec38;
                } else {
                    font = 0;
                }
                font->overriddenFontFlags |= styleBits;
                newFont = (long long)font;
                if (log) {
                    GStringBuffer_ctor_fcaa0((GStringBuffer*)&msg, (GMemoryHeap*)GMemory_pGlobalHeap);
                    Scaleform_StringBuffer_AppendString((GStringBuffer*)&msg, "Font \"", -1);
                    Scaleform_StringBuffer_AppendString((GStringBuffer*)&msg, fontName, -1);
                    Scaleform_StringBuffer_AppendString((GStringBuffer*)&msg, "\" ", -1);
                    Scaleform_StringBuffer_AppendString((GStringBuffer*)&msg, GFxFontManager_GetStyleName(styleFlags), -1);
                    Scaleform_StringBuffer_AppendString((GStringBuffer*)&msg, " will be generated from \"", -1);
                    Scaleform_StringBuffer_AppendString((GStringBuffer*)&msg, fontName, -1);
                    Scaleform_StringBuffer_AppendString((GStringBuffer*)&msg, "\"", -1);
                    Scaleform_StringBuffer_AppendString((GStringBuffer*)&msg, GFxFontManager_GetStyleName(baseFlags), -1);
                    const char* msgText = str_Empty_19;  // src: GUESS (medium)
                    if (msg.q[0])
                        msgText = (const char*)msg.q[0];
                    AddSearchInfo_fa560(log, msgText);
                    sub_140cfd1d0((GStringBuffer*)&msg);
                } else {
                    GHashSetBase_GFxFontHandle_Add(&((Struct_140dfb620*)this)->fontHandles, &((Struct_140dfb620*)this)->fontHandles, &newFont);
                }
                if (--sourceFont->refCount == 0) {
                    GFxFontHandle_dtor(sourceFont);
                    void* freeHeap = GMemory_pGlobalHeap;  // src: GUESS (medium)
                    ((GMemoryHeap*)freeHeap)->vtbl->Free((GMemoryHeap*)freeHeap, (void*)sourceFont);  // class: GUESS (confidence: medium) (read, not recorded)
                }
            }
        }
    }
    if (log)
        *log = savedLogCount;
    if (!font) {
        long long emptyRef = emptyFontRef;  // src: GUESS (medium)
        if (emptyRef) {
            if (log) {
                GStringBuffer_ctor_fcaa0((GStringBuffer*)&msg, (GMemoryHeap*)GMemory_pGlobalHeap);
                Scaleform_StringBuffer_AppendString((GStringBuffer*)&msg, "Empty font: \"", -1);
                Scaleform_StringBuffer_AppendString((GStringBuffer*)&msg, fontName, -1);
                Scaleform_StringBuffer_AppendString((GStringBuffer*)&msg, "\" is created", -1);
                const char* msgText2 = str_Empty_19;  // src: GUESS (medium)
                if (msg.q[0])
                    msgText2 = (const char*)msg.q[0];
                AddSearchInfo_fa560(log, msgText2);
                sub_140cfd1d0((GStringBuffer*)&msg);
            }
            int allocTag = 0x146;  // src: GUESS (low)
            void* heap = GMemory_pGlobalHeap;  // src: GUESS (medium)
            long long createdFont = ((long long (*)(void*, long long, int, int*))(*(const GMemoryHeap_vtbl**)heap)->AllocAutoHeap_E)(heap, (long long)((Struct_140dfb620*)this), 0x40, &allocTag);  // src: GUESS (medium); class: GUESS (confidence: medium) (read, not recorded)
            if (createdFont) {
                Struct_140dfb620* libArg = ((Struct_140dfb620*)this);  // src: GUESS (medium)
                if (log)
                    libArg = 0;
                font = (Struct_140df9f10*)GFxFontHandle_ctor((void*)createdFont, libArg, (void*)emptyRef, fontName, 0, 0);
            } else {
                font = 0;
            }
            newFont = (long long)font;
            if (!log)
                GHashSetBase_GFxFontHandle_Add(&((Struct_140dfb620*)this)->fontHandles, &((Struct_140dfb620*)this)->fontHandles, &newFont);
            if (!font)
                AddSearchInfo_fa560(log, "Font not found.");
        } else {
            AddSearchInfo_fa560(log, "Font not found.");
        }
    }
    return (ScaleformFontRecord*)font;
}
