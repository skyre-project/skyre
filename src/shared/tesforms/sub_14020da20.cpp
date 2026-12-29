// name: TESFile::ReadLocalizedString  // src: GUESS (confidence: medium) (branches on localized flag, reads a 4-byte id, looks up string table or reads raw chunk into output )
// sub_14020da20: load localized string or raw string from stream
#include "types/TESFile.h"
#include <intrin.h>
#include <stdint.h>
#include "types/LocalizedStringTable.h"
#include "global_names.h"  // global names
struct LocalizedStringTable;
struct TESFile;

// Opaque_14020da20_empty: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14020da20_empty;

// Opaque_14020da20_ptr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14020da20_ptr;

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

extern "C" char DAT_142079578[];
extern "C" const char* DAT_142079530;
extern "C" unsigned char DAT_1420795c8;

extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" void TESFile_GetChunkData(TESFile* a, void* b);  // 1401cdf30
extern "C" bool TESFile_QDelocalized(void* a);  // 1401ce650
extern "C" LocalizedStringTable* BGSLocalizedStrings_GetOrCreateStringTable(void* map, void* name, const char* ext, unsigned char cache);  // 1402102a0
extern "C" void StringFileInfo_ResolveID(LocalizedStringTable* self, int a2, void* outStr);  // 140211cf0
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(void* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(void* pp);  // 140cddfd0
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0
extern "C" void BSFixedStringCS_Set(void*, void*, int);  // 140eb1430

namespace {
struct FixedStr {
    char* p;
    __forceinline FixedStr(const char* s) { BSFixedString_ctor_b0f90(&p, s); }
    __forceinline ~FixedStr() { BSFixedString_Release(&p); }
};

struct ScrapBuf {
    unsigned long long p;
    __forceinline ScrapBuf(unsigned long long sz, unsigned long long al) { MemoryManager_AutoScrapBuffer_ctor(&p, sz, al); }
    __forceinline ~ScrapBuf() { MemoryManager_AutoScrapBuffer_dtor(&p); }
};
}

extern "C" void sub_14020da20(char** out /* src: GUESS (low) */, TESFile* file /* src: GUESS (medium) */) {
    unsigned* tlsTagPtr = &core1_tlsAllocTag;  // src: GUESS (medium) TLS slot holding the current tag
    unsigned savedTag = *tlsTagPtr;  // src: GUESS (medium) restored on exit; tag is overridden while reading
    *tlsTagPtr = 0x64;

    if (TESFile_QDelocalized(file)) {
        unsigned int id;  // src: GUESS (high) 4-byte id read from the stream
        file->ReadData(&id, 4);
        if (file->isBigEndian != 0) {
            id = _byteswap_ulong(id);
        }
        unsigned int idVal = id;  // src: GUESS (medium) byte-swapped id
        unsigned innerOld = *tlsTagPtr;  // src: GUESS (low) unused tag snapshot
        (void)innerOld;
        *tlsTagPtr = 0x64;
        if (idVal == 0) {
            Opaque_14020da20_empty* empty = (Opaque_14020da20_empty*)InputEvent_QUserEvent_7eed0();  // src: GUESS (medium) default empty string
            BSFixedString_assign_b11e0(out, empty);
        } else {
            FixedStr name(file->fileName);  // src: GUESS (medium) name taken from the file's fileName buffer
            LocalizedStringTable* entry = BGSLocalizedStrings_GetOrCreateStringTable(g_TESFile_ReadLocalizedString_data, &name.p, g_pszILSTRINGS, bKeepILStringBlocksLoaded_General);  // src: GUESS (medium) localized entry lookup
            StringFileInfo_ResolveID(entry, idVal, out);
        }
    } else {
        unsigned int len = file->actualChunkSize;  // src: GUESS (medium) raw chunk length
        if (len != 0) {
            ScrapBuf buf(len, 8);
            Opaque_14020da20_ptr* ptr = (Opaque_14020da20_ptr*)buf.p;  // src: GUESS (medium) scratch buffer for raw data
            TESFile_GetChunkData(file, ptr);
            BSFixedStringCS_Set(out, ptr, 0);
        }
    }

    *tlsTagPtr = savedTag;
}
