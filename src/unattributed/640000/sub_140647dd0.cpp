// name: LoadFilesOfDownload  // src: GUESS (confidence: medium) (its callers install a mod or Creation; the list names the files that belong to it)
// sub_140647dd0: reads the list of files of a downloaded mod and makes the game use each of them: plugins and archives. The list has
// the length of a name in two bytes, then the name.
#include <intrin.h>
#include "crt_static_once.h"
#include "types/BSSystemFileStorage.h"
#include "global_names.h"  // global names
struct BSSystemFileStorage;

extern "C" int DAT_14219e548;  // the guard of the empty name
extern "C" const char* DAT_14219e540;  // an empty BSFixedString
extern "C" const char str_141b58020[];  // ""
extern "C" void AtExitDestroy_BSFixedStringCS_Static();  // 14173dc40: destroys the empty name at exit
extern "C" unsigned char BSSystemFileStorage_IsGood(BSSystemFileStorage* file);  // 140ec3320: BSSystemFileStorage::IsGood
extern "C" void* MemoryManager_AutoScrapBuffer_ctor(char** buffer, unsigned long long size, unsigned int alignment);  // 140cddf40: MemoryManager::AutoScrapBuffer::AutoScrapBuffer
extern "C" void MemoryManager_AutoScrapBuffer_dtor(void* buffer);  // 140cddfd0: MemoryManager::AutoScrapBuffer::~AutoScrapBuffer
extern "C" void* BSFixedString_ctor_b0f90(void* string, const char* text);  // 140eb0f90: BSFixedString(const char*)
extern "C" void* BSFixedString_assign_b11e0(void* string, void* other);  // 140eb11e0: BSFixedString::operator=
extern "C" char* BSFixedString_MoveAssign(void* string, void* other);  // 140eb1250: BSFixedString::operator= of a temporary
extern "C" void BSFixedString_Release(void* string);  // 140eb1100: BSFixedString::~BSFixedString
extern "C" int sub_1406486e0(const char** path);  // TESDataHandler::RegisterAndLoadFile, 0: no error

namespace {
const unsigned int kNoError = 0;

struct FileStorage {
    union {
        BSSystemFileStorage file;
    };
    __forceinline explicit FileStorage(const char* path) { file.Construct((void*)path, 0, 0); }
    __forceinline ~FileStorage() { file.Destruct(); }
};

struct FixedString {
    const char* data = nullptr;
    __forceinline void Set(const char* text) {
        const char* temporary;
        BSFixedString_MoveAssign(&data, BSFixedString_ctor_b0f90(&temporary, text));
        BSFixedString_Release(&temporary);
    }
    __forceinline ~FixedString() { BSFixedString_Release(&data); }
};

struct ScrapBuffer {
    char* data;
    __forceinline ScrapBuffer(unsigned int size, unsigned int alignment) { MemoryManager_AutoScrapBuffer_ctor(&data, size, alignment); }
    __forceinline ~ScrapBuffer() { MemoryManager_AutoScrapBuffer_dtor(&data); }
};

__forceinline const char** EmptyString() {
    InitStaticOnce(&PathFollowerStatePlayIdle_LoadGame_guard, [] {
        BSFixedString_ctor_b0f90(&PathFollowerStatePlayIdle_LoadGame_static_BSFixedString, str_141b58020);
        crt_atexit(AtExitDestroy_BSFixedStringCS_Static);
    });
    return &PathFollowerStatePlayIdle_LoadGame_static_BSFixedString;
}

__forceinline unsigned int ReadLength(BSStorage* file, unsigned short* length) {
    unsigned short value;
    const unsigned int error = file->Read(sizeof(value), &value);
    if (error == kNoError)
        *length = file->swapBytes ? _rotr16(value, 8) : value;
    return error;
}

__forceinline unsigned int ReadName(BSStorage* file, FixedString* name) {
    unsigned short length = 0;
    unsigned int error = ReadLength(file, &length);
    if (error != kNoError)
        return error;
    if (!length) {
        BSFixedString_assign_b11e0(&name->data, EmptyString());
        return error;
    }
    ScrapBuffer buffer(length + 1u, 8);
    error = file->Read(length, buffer.data);
    buffer.data[length] = '\0';
    name->Set(buffer.data);
    return error;
}
}

extern "C" void sub_140647dd0(const char* listPath /* src: GUESS (high) */) {
    FileStorage list(listPath);
    if (!BSSystemFileStorage_IsGood(&list.file))
        return;
    FixedString name;
    BSStorage* file = &list.file;  // src: GUESS (high)
    while (ReadName(file, &name) == kNoError && sub_1406486e0(&name.data) == kNoError) {
    }
}
