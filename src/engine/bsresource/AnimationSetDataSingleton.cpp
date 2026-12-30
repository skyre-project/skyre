// AnimationSetDataSingleton: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AnimationSetDataSingleton.h
#include "types/AnimationSetDataSingleton.h"
#include "types/NiBinaryStream.h"
#include <intrin.h>
#include <stdint.h>
#include "resource_stream.h"
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_140542d30_Init_data_v: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140542d30_Init_data_v {
    unsigned char _pad_0[0x30];
    unsigned int unk30;  // 30
    unsigned char _pad_34[0x14];
    unsigned int unk48;  // 48
};
static_assert(sizeof(Struct_140542d30_Init_data_v) == 0x4C, "Struct_140542d30_Init_data_v layout");
}

namespace {
// Struct_140542d30_Destroy_data: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140542d30_Destroy_data {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x18];          // 18
    unsigned char unk30[0x40];          // 30
    unsigned char unk70[0x8];           // 70
};
static_assert(sizeof(Struct_140542d30_Destroy_data) == 0x78, "Struct_140542d30_Destroy_data layout");
}

namespace {
// Struct_140542d30_Init_data: the fields this code uses; src: SHAPE (9 accesses, class not known)
struct Struct_140542d30_Init_data {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];           // 10
    unsigned char unk18[0x10];          // 18
    unsigned char unk28[0x18];          // 28
    unsigned char unk40[0x28];          // 40
    unsigned char unk68[0x8];           // 68
    unsigned char unk70[0x10];          // 70
    unsigned char unk80[0x100];         // 80
    unsigned int unk180;                // 180
    unsigned char _pad_184[0xBC];
    unsigned int unk240;  // 240
};
static_assert(sizeof(Struct_140542d30_Init_data) == 0x244, "Struct_140542d30_Init_data layout");
}

namespace {
// Struct_140542d30_Keep_self: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140542d30_Keep_self {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10
};
static_assert(sizeof(Struct_140542d30_Keep_self) == 0x18, "Struct_140542d30_Keep_self layout");
}

namespace {
// Struct_140542d30_list: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140542d30_list {
    unsigned char _pad_0[0x14];
    unsigned char bucketCount[0x8];           // 14  src: GUESS (medium)
    unsigned int lastFreeIndex;                 // 1C  src: GUESS (low)
    void* sentinel;                        // 20  src: GUESS (medium)
    unsigned char _pad_28[0x8];
    unsigned long long buckets;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140542d30_list) == 0x38, "Struct_140542d30_list layout");
}

namespace {
struct Struct_140542d30_self_2;
}
extern "C" __declspec(dllimport) int atoi(const char* str);
extern "C" char DAT_1431e09f8[];
extern "C" char DAT_1420b3bb0[];
extern "C" char DAT_1432045c0[];
extern "C" char DAT_1432045c8[];
extern "C" char DAT_1432045d0[];
extern "C" char DAT_1432045d8[];
extern "C" char DAT_1432045e0[];
extern "C" char DAT_1432045e8[];
extern "C" char DAT_141b58020[];
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_14369ac98[];
extern "C" char vtbl_1417efb40[];
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1417e1408[];
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);
extern "C" char* BSTArrayBase_ctor(char* a);
extern "C" void BSTArrayBase_dtor_e0ca0(char* a);
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);
extern "C" void BSTArrayHeapAllocator_Deallocate(void* arr);
extern "C" void BSTArrayHeapAllocator_dtor(void* arr);
extern "C" char BSTArrayBase_InitialReserve(unsigned* size, void* functor, unsigned n, unsigned elemSize);
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);
extern "C" unsigned char GetSetting_bLoadCollatedAnimTextData_Animation();
extern "C" long long* BSResourceNiBinaryStream_ctor_012f0(long long* stream, long long* handle, char writeMode, char buffered);
extern "C" void BSResourceNiBinaryStream_dtor_014c0(long long* stream);
extern "C" unsigned int BSResourceNiBinaryStream_GetLine(char* stream, char* buf, unsigned long long n, int term);
extern "C" const char* StripTrailingWhitespace(const char* s);
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);
extern "C" void BSFixedString_Release(char** str);
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);
extern "C" bool SplitPathExtension(const char* path, void* out1, void* out2);
extern "C" bool BShkbUtils_BuildResourcePath(const char* dirPath, const void* src, char* outPath);
extern "C" unsigned long long AnimationSystemUtils_BuildFileArrayFromDirectoryFile(const char* a1, char* a2);
extern "C" unsigned short SplitPathAtLastSeparator(long long src, char* p2, char* p3);
extern "C" bool ReadSetData(char* stream, char* rec, void* out);
extern "C" char BSTScatterTable_Insert_443d0(char* table, char** key, char** holder, void* flag);
extern "C" void sub_1405446e0(char* p);
extern "C" void sub_140544a10(char* p);
extern "C" void ReleaseElementArray(char* p);
extern "C" void BSTSmallArray_Clear_44820(char* p);
// 140544820
namespace {

using resource_stream::StreamPointer;

struct Allocator {
    const void* vtable;
    void* array;
};
__forceinline void Reserve(unsigned* size, const void* vtable, void* array, unsigned count, unsigned elementSize) {
    Allocator allocator = {vtable, array};
    BSTArrayBase_InitialReserve(size, &allocator, count, elementSize);
    allocator.vtable = vtbl_1417e1408;
}
__forceinline unsigned AddPlace(unsigned* size, const void* vtable, void* array, unsigned capacity, unsigned elementSize) {
    Allocator allocator = {vtable, array};
    const unsigned index = BSTArrayBase_AddUninitialized(size, &allocator, capacity, elementSize);
    allocator.vtable = vtbl_1417e1408;
    return index;
}
const unsigned kNoMemory = 0xFFFFFFFF;

struct Names {  // BSScrapArray<BSFixedString>
    void* allocator = nullptr;
    char** data = nullptr;
    unsigned capacity = 0;
    unsigned _pad_14;
    unsigned size;
    unsigned _pad_1C;

    __forceinline explicit Names(unsigned count) {
        BSTArrayBase_ctor((char*)&size);
        Reserve(&size, vtbl_1417efb40, this, count, sizeof(char*));
    }
    __forceinline void Add(const char* name) {
        const unsigned index = AddPlace(&size, vtbl_1417efb40, this, capacity, sizeof(char*));
        if (index != kNoMemory) BSFixedString_ctor_b0f90(&data[index], name);
    }
    __forceinline ~Names() {
        if (data) {
            char** name = data;
            for (unsigned count = size; count; --count) BSFixedString_Release(name++);
            BSScrapArrayAllocator_Deallocate(this);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0((char*)&size);
    }
};

struct Animation {  // what the text file of one animation says: four arrays, two of them small ones
    unsigned char data[0x88];

    __forceinline void Init() {
        const unsigned kIsInside = 0x80000000;  // a BSTSmallArray whose items are in itself
        *(unsigned*)data = kIsInside;
        BSTArrayBase_ctor((char*)((Struct_140542d30_Init_data*)data)->unk10);
        BSTArrayHeapAllocator_ctor((char*)((Struct_140542d30_Init_data*)data)->unk18);
        BSTArrayBase_ctor((char*)((Struct_140542d30_Init_data*)data)->unk28);
        ((Struct_140542d30_Init_data_v*)data)->unk30 = kIsInside;
        BSTArrayBase_ctor((char*)((Struct_140542d30_Init_data*)data)->unk40);
        ((Struct_140542d30_Init_data_v*)data)->unk48 = kIsInside;
        BSTArrayBase_ctor((char*)((Struct_140542d30_Init_data*)data)->unk68);
        BSTArrayHeapAllocator_ctor((char*)((Struct_140542d30_Init_data*)data)->unk70);
        BSTArrayBase_ctor((char*)((Struct_140542d30_Init_data*)data)->unk80);
    }
    __forceinline void Destroy() {
        sub_1405446e0((char*)((Struct_140542d30_Destroy_data*)data)->unk70);
        sub_140544a10((char*)((Struct_140542d30_Destroy_data*)data)->unk30);
        ReleaseElementArray((char*)((Struct_140542d30_Destroy_data*)data)->unk18);
        BSTSmallArray_Clear_44820((char*)data);
    }
};
struct Animations {  // BSTArray<Animation>
    Animation* data;
    unsigned capacity;
    unsigned _pad_C;
    unsigned size;
    unsigned _pad_14;

    __forceinline void Init() {
        BSTArrayHeapAllocator_ctor((char*)this);
        BSTArrayBase_ctor((char*)&size);
    }
    __forceinline Animation* Add() {
        const unsigned index = AddPlace(&size, vtbl_1417e16e8, this, capacity, sizeof(Animation));
        if (index != kNoMemory) data[index].Init();
        return &data[index];
    }
    __forceinline void DropLast() {
        data[size - 1].Destroy();
        --size;
    }
    __forceinline void Clear() {
        if (data) {
            for (unsigned i = 0, count = size; i < count; ++i) data[i].Destroy();
            BSTArrayHeapAllocator_Deallocate(this);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0((char*)&size);
        BSTArrayHeapAllocator_dtor(this);
    }
};
struct ReadAnimations : Animations {
    __forceinline explicit ReadAnimations(unsigned count) {
        Init();
        Reserve(&size, vtbl_1417e16e8, this, count, sizeof(Animation));
    }
    __forceinline ~ReadAnimations() { Clear(); }
};

struct alignas(16) Path {  // BSStaticString<260>
    char buffer[0x108];
    char* text = nullptr;
    unsigned lengthAndCapacity = 0;
    __forceinline const char* Chars() const { return text ? text : str_Empty_19; }
};

struct TextFile {  // BSResourceNiBinaryStream
    alignas(8) char stream[0x38];
    __forceinline explicit TextFile(StreamPointer& file) { BSResourceNiBinaryStream_ctor_012f0((long long*)stream, (long long*)&file.stream, 1, 0); }
    __forceinline ~TextFile() { BSResourceNiBinaryStream_dtor_014c0((long long*)stream); }
    __forceinline bool IsGood() { return ((unsigned char (*)(void*))(*(const NiBinaryStream_vtbl**)stream)->good)(stream) != 0; }  // class: GUESS (confidence: low) (read, not recorded)
};
struct Line {
    alignas(16) char text[0x110];
    __forceinline const char* Read(TextFile& file) {
        BSResourceNiBinaryStream_GetLine(file.stream, text, 260, '\n');
        return text;
    }
    __forceinline unsigned ReadCount(TextFile& file) { return (unsigned short)atoi(Read(file)); }
};

// The first place that isn't 0 is kept for all.
__forceinline void KeepFirstPlace(const unsigned (&place)[3]) {
    unsigned& count = *(unsigned*)g_ShutdownStaticData_BSTArrayBase_2;
    if (count != 0 || (place[0] == 0 && place[1] == 0 && place[2] == 0)) return;
    const unsigned index = AddPlace(&count, vtbl_1417e16e8, g_AnimationSetDataSingleton_ctor_BSTArrayHeapAllocator, *(unsigned*)g_AnimationSetDataSingleton_ctor_int, sizeof(place));
    if (index == kNoMemory) return;
    unsigned* const to = *(unsigned**)g_AnimationSetDataSingleton_ctor_BSTArrayHeapAllocator + 3 * (size_t)index;
    for (int i = 0; i < 3; ++i) to[i] = place[i];
}
__forceinline bool Read(TextFile& file, Animation* animation, unsigned (&place)[3]) { return ReadSetData(file.stream, (char*)animation, place); }
__forceinline void Finish(Animations& animations, bool isRead, const unsigned (&place)[3]) {
    if (isRead)
        KeepFirstPlace(place);
    else
        animations.DropLast();
}

// Puts the animations into the table, under the name of the project's file without its ending.
__forceinline void Keep(Struct_140542d30_self_2* self, Animations& animations, const char* fileName) {
    if (*(volatile int*)MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)MemoryManager_Instance_uiinitFence);
    Animations* const memory = (Animations*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sizeof(Animations), 0, false);
    if (memory) memory->Init();
    Animations* kept = memory;
    const Animations empty = *kept;
    kept->size = animations.size;
    kept->capacity = animations.capacity;
    kept->data = animations.data;
    animations.size = empty.size;
    animations.capacity = empty.capacity;
    animations.data = empty.data;

    Path name, rest;
    SplitPathAtLastSeparator((long long)fileName, (char*)&rest, (char*)&name);
    SplitPathExtension(name.Chars(), &name, &rest);
    char* key;
    char unused;
    BSFixedString_ctor_b0f90(&key, name.Chars());
    BSTScatterTable_Insert_443d0((char*)((Struct_140542d30_Keep_self*)self)->unk10, &key, (char**)&kept, &unused);
    BSFixedString_Release(&key);
}

// One file with everything: the names of the projects, then for each one the names of its files (not needed) and what is in them.
__forceinline bool ReadCollated(Struct_140542d30_self_2* self, StreamPointer& file) {
    if (!GetSetting_bLoadCollatedAnimTextData_Animation() || !file.Find(*(const char**)g_strMeshesAnimationSetDataSingleFileTxt)) return false;
    TextFile text(file);
    const bool isGood = text.IsGood();
    if (isGood) {
        Line line;
        const unsigned projectCount = line.ReadCount(text);
        Names projects(projectCount);
        for (unsigned i = 0; i < projectCount; ++i) projects.Add(StripTrailingWhitespace(line.Read(text)));
        for (unsigned i = 0; i < projects.size; ++i) {
            const unsigned count = line.ReadCount(text);
            for (unsigned k = 0; k < count; ++k) line.Read(text);
            ReadAnimations animations(count);
            for (unsigned k = 0; k < count; ++k) {
                Animation* const animation = animations.Add();
                unsigned place[3] = {0, 0, 0};
                Finish(animations, Read(text, animation, place), place);
            }
            if (animations.size) Keep(self, animations, projects.data[i]);
        }
    }
    file.stream->EndUse();
    return isGood;
}

// A folder of folders: one for each project, with a text file for each animation.
__forceinline void ReadFolders(Struct_140542d30_self_2* self) {
    Names projects(32);
    Path folder;
    BShkbUtils_BuildResourcePath(*(const char**)g_strMeshesAnimationSetData, *(void**)g_strDirListTxt_2, (char*)&folder);
    AnimationSystemUtils_BuildFileArrayFromDirectoryFile(folder.Chars(), (char*)&projects);
    for (unsigned i = 0; i < projects.size; ++i) {
        Path list;
        BShkbUtils_BuildResourcePath(*(const char**)g_strMeshesAnimationSetData, projects.data[i], (char*)&list);
        Names files(64);
        AnimationSystemUtils_BuildFileArrayFromDirectoryFile(list.Chars(), (char*)&files);
        ReadAnimations animations(files.size);
        Path inFolder, name;
        SplitPathAtLastSeparator((long long)list.Chars(), (char*)&inFolder, (char*)&name);
        for (unsigned k = 0; k < files.size; ++k) {
            Animation* const animation = animations.Add();
            Path path;
            BShkbUtils_BuildResourcePath(inFolder.Chars(), files.data[k], (char*)&path);
            StreamPointer file;
            unsigned place[3] = {0, 0, 0};
            bool isRead = false;
            if (file.Find(path.Chars())) {
                TextFile text(file);
                isRead = Read(text, animation, place);
            }
            Finish(animations, isRead, place);
            if (file.stream) file.stream->EndUse();
        }
        if (animations.size) Keep(self, animations, projects.data[i]);
    }
}

}

// sub_140542d30  name: AnimationSetDataSingleton::AnimationSetDataSingleton  // src: LE_MAP (??0AnimationSetDataSingleton@@QAE@XZ, matched within its source file (tools: small pool), confidence: medium: score 11.1, gap 7.1)
// sub_140542d30: the list of the animation files of all projects and what is in them, made at the start of the game: from one file that has everything if the
// settings allow that and it is there, else from one text file for each animation in the folder of each project.
// locals: src: GUESS (confidence: high) (named from their use)
char* AnimationSetDataSingleton::Construct() {
    SKD_FN(140542d30);
    Struct_140542d30_self_2* self /* src: GUESS (high) */ = (Struct_140542d30_self_2*)this;
    char* const list = (char*)self;
    *(char**)g_AnimationSetDataSingleton_ctor_ptr = list;  // the only one
    *(unsigned long long*)&((Struct_140542d30_list*)list)->bucketCount[0] = 0;  // an empty BSTHashMap: name of a project -> its animations
    ((Struct_140542d30_list*)list)->lastFreeIndex = 0;
    *(void**)&((Struct_140542d30_list*)list)->sentinel = g_AnimationSetDataSingleton_ctor_data;
    ((Struct_140542d30_list*)list)->buckets = 0;
    StreamPointer collated;
    if (!ReadCollated(self, collated)) ReadFolders(self);
    return list;
}
