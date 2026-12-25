// name: ReadNameList  // src: GUESS (confidence: medium) (its caller sub_14060c550 opens a file per name that this puts into the list)
// sub_140647ba0: reads a file that is a row of texts, each with its length in two bytes before it, and adds them to a list.
#include "bst_array_push.h"
#include "crt_static_once.h"
#include "types/BSSystemFileStorage.h"
#include "types/_nested.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct BSSystemFileStorage;

extern "C" void* BSSystemFileStorage_ctor(BSSystemFileStorage* self, const void* path, unsigned int mode, unsigned int attributes);  // 140ec3260: its constructor
extern "C" void BSSystemFileStorage_dtor_c32f0(BSSystemFileStorage* self);  // 140ec32f0: its destructor
extern "C" unsigned char BSSystemFileStorage_IsGood(BSSystemFileStorage* self);  // 140ec3320: IsGood
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(void* block, unsigned long long size, unsigned long long alignment);  // 140cddf40: takes scrap memory
extern "C" void MemoryManager_AutoScrapBuffer_dtor(void* block);  // 140cddfd0: gives it back
extern "C" void* BSFixedString_ctor_b0f90(void* self, const char* text);  // 140eb0f90: BSFixedString(text)
extern "C" void* BSFixedString_ctor_b1040(void* self, void* other);  // 140eb1040: its copy constructor
extern "C" void BSFixedString_Release(void* self);  // 140eb1100: its destructor
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0: operator=(const&)
extern "C" char* BSFixedString_MoveAssign(void* self, void* other);  // 140eb1250: operator=(&&)
extern "C" void AtExitDestroy_BSFixedStringCS_Static();  // 14173dc40: ends the empty text at exit
extern "C" char DAT_141b58020[];  // ""
extern "C" clib::BSFixedString DAT_14219e540;  // the empty text
extern "C" int DAT_14219e548;  // its guard

namespace {
struct OpenFile {
    alignas(BSSystemFileStorage) unsigned char bytes[sizeof(BSSystemFileStorage)];  // src: GUESS (high)

    __forceinline explicit OpenFile(const char* path) { BSSystemFileStorage_ctor(&Storage(), path, 0, 0); }
    __forceinline ~OpenFile() { BSSystemFileStorage_dtor_c32f0(&Storage()); }
    __forceinline BSSystemFileStorage& Storage() { return *(BSSystemFileStorage*)bytes; }
};

struct ScrapText {
    char* text;  // src: GUESS (high)

    __forceinline explicit ScrapText(unsigned int size) { MemoryManager_AutoScrapBuffer_ctor(&text, size, 8); }
    __forceinline ~ScrapText() { MemoryManager_AutoScrapBuffer_dtor(&text); }
};

struct Name {
    clib::BSFixedString string;  // src: GUESS (high)

    __forceinline Name() { string.data = nullptr; }
    __forceinline explicit Name(const char* text) { BSFixedString_ctor_b0f90(&string, text); }
    __forceinline ~Name() { BSFixedString_Release(&string); }
};

__forceinline const clib::BSFixedString& EmptyName() {
    InitStaticOnce(&PathFollowerStatePlayIdle_LoadGame_guard, [] {
        BSFixedString_ctor_b0f90(&PathFollowerStatePlayIdle_LoadGame_static_BSFixedString, str_Empty_19);
        crt_atexit(AtExitDestroy_BSFixedStringCS_Static);
    });
    return PathFollowerStatePlayIdle_LoadGame_static_BSFixedString;
}

// Both return the error code of the storage, 0 if all went well.
__forceinline unsigned int ReadLength(BSSystemFileStorage& file, unsigned short& length) {
    unsigned short word;  // src: GUESS (high)
    const unsigned int error = file.Read(sizeof(word), &word);  // src: GUESS (high)
    length = 0;
    if (error == 0) length = file.swapBytes ? _rotr16(word, 8) : word;
    return error;
}

__forceinline unsigned int ReadName(BSSystemFileStorage& file, clib::BSFixedString& name) {
    unsigned short length;  // src: GUESS (high)
    unsigned int error = ReadLength(file, length);  // src: GUESS (high)
    if (error != 0) return error;
    if (length == 0) {
        BSFixedString_assign_b11e0(&name, (void*)&EmptyName());
        return 0;
    }
    ScrapText buffer(length + 1u);  // src: GUESS (high)
    error = file.Read(length, buffer.text);
    buffer.text[length] = 0;
    Name made(buffer.text);  // src: GUESS (high)
    BSFixedString_MoveAssign(&name, &made.string);
    return error;
}
}  // namespace

extern "C" void sub_140647ba0(const char* path /* src: GUESS (high) */, clib::BSScrapArray<clib::BSFixedString>* names /* src: GUESS (high) */) {
    OpenFile opened(path);  // src: GUESS (high)
    BSSystemFileStorage& file = opened.Storage();  // src: GUESS (high)
    if (!BSSystemFileStorage_IsGood(&file)) return;
    file.BSSystemFileStorage::Seek(0, 0);

    Name name;  // src: GUESS (high)
    while (ReadName(file, name.string) == 0) {
        unsigned int index;  // src: GUESS (high)
        {
            bstarray::AllocatorFunctor functor(vtbl_1417efb40, names);  // src: GUESS (high)
            index = BSTArrayBase_AddUninitialized(&names->size, &functor, names->capacity, sizeof(clib::BSFixedString));
        }
        if (index != bstarray::kNoMemory) BSFixedString_ctor_b1040(&names->items[index], &name.string);
    }
}
