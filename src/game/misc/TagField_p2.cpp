// TagField: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TagField.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with TagField.cpp.
#include "types/Struct_14160b470.h"
#include "types/MemoryManager.h"
#include "types/UI_element.h"
#include "types/UI_tag.h"
#include "types/TagField.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct UI_element;
struct UI_tag;

namespace {
// Struct_14160b470_str: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14160b470_str {
    unsigned char _pad_0[0x18];
    unsigned long long capacity;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14160b470_str) == 0x20, "Struct_14160b470_str layout");
}

namespace {
// Struct_14160b470_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14160b470_node {
    unsigned char _pad_0[0x58];
    char* subsystem;  // 58  src: GUESS (low)
};
static_assert(sizeof(Struct_14160b470_node) == 0x60, "Struct_14160b470_node layout");
}

// Opaque_14160b470_prev: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14160b470_prev;
struct Vec4 {
    float x, y, z, w;
};
struct Tag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_141b5c310[];
extern "C" char DAT_141b5bec8[];
extern "C" long long std_vector_EmplaceReallocate_391c0(void* v, void* where, void* val);  // 1401391c0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" void UI_tag_SetText(UI_tag* self, const char* text);  // 141620eb0
extern "C" void UI_tag_SetRect(UI_tag* self, const void* in);  // 141621100
extern "C" void* UI_tag_ctor(void* self, UI_element* parent);  // 141621210
extern "C" __declspec(noreturn) void _invalid_parameter_noinfo_noreturn();
namespace {
struct StrReset {
    char* s;
    ~StrReset() {
        unsigned long long capacity = *(unsigned long long*)(s + 0x18);  // src: GUESS (confidence: medium)
        if (capacity >= 0x10) {
            char* buffer = *(char**)s;  // src: GUESS (confidence: medium)
            if (capacity + 1 >= 0x1000) {
                if ((unsigned long long)(buffer - *(char**)(buffer - 8) - 8) > 0x1f)
                    _invalid_parameter_noinfo_noreturn();
                buffer = *(char**)(buffer - 8);
            }
            ((void (*)(void*))&operator_delete_sized)(buffer);
        }
        *(unsigned long long*)(s + 0x10) = 0;
        *(unsigned long long*)(s + 0x18) = 0xF;
        *s = 0;
    }
};
}

// sub_14160b470  name: TagField::AddTaggedNode  // src: GUESS (confidence: medium) (finds or creates a tagged node, links it into self's list)
long long TagField::AddTaggedNode(char* str) {
    SKD_FN(14160b470);
    StrReset guard{str};  // src: GUESS (medium) (RAII guard that resets str on return)
    char* text = str;  // src: GUESS (medium) (C-string view of str, SSO when short)
    if (((Struct_14160b470_str*)str)->capacity >= 0x10)
        text = *(char**)str;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    UI_tag* mem = (UI_tag*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x68, 0, 0);  // src: GUESS (medium) (raw allocation for the node)
    unsigned long long nodeKey = (unsigned long long)mem;  // src: GUESS (low) (saved node address, later used as list value)
    Struct_14160b470_node* node;  // src: GUESS (medium) (constructed node, or null on allocation failure)
    if (mem)
        node = (Struct_14160b470_node*)UI_tag_ctor(mem, this);
    else
        node = 0;
    nodeKey = (unsigned long long)node;
    Vec4 initVec = *(Vec4*)kVec4_0_0_1200_80;  // src: GUESS (low) (default vector copied into node)
    UI_tag_SetRect((UI_tag*)node, &initVec);
    Struct_14160b470* subsystem = (Struct_14160b470*)node->subsystem;  // src: GUESS (low) (sub-object at node+0x58)
    if (subsystem->fontSize != *(float*)kFloat_60) {
        Opaque_14160b470_prev* prev = (Opaque_14160b470_prev*)subsystem->cachedLayout;  // src: GUESS (low) (previously held pointer, freed before reset)
        if (prev)
            GRefCountNTSImpl_Release(prev);
        subsystem->cachedLayout = 0;
        *(unsigned int*)&subsystem->fontSize = 0x42700000u;
    }
    UI_tag_SetText((UI_tag*)node, text);
    long long result = 0;  // src: GUESS (high) (return value, 0 unless list insert path fails)
    char* end = (char*)this->tagsEnd;  // src: GUESS (medium) (end-of-list slot)
    if ((char*)this->tagsCapacityEnd == end) {
        result = std_vector_EmplaceReallocate_391c0(&this->tagsBegin, end, &nodeKey);
    } else {
        *(char**)end = (char*)node;
        *(unsigned long long*)&this->tagsEnd += 8;
    }
    return result;
}
