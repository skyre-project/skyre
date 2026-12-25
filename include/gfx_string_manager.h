// gfx_string_manager.h -- the texts of ActionScript in Scaleform GFx: every text exists only once, so equal strings have the same node.
// Names: src: SCALEFORM_SDK (GASStringManager); offsets as the functions use them
#pragma once
#include <string.h>
#include "gfx_action_object.h"
#include "gfx_hash.h"
#include "gfx_object.h"

namespace gfx {

struct TextBuffer {        // GASStringManager::TextBuffer: memory for a text that fits into 16 bytes
    TextBuffer* nextFree;  // 00
    char unk08[8];         // 08
};
static_assert(sizeof(TextBuffer) == 0x10, "layout");

struct StringManager {            // GASStringManager
    char unk00[0x10];             // 00
    HashTable* nodes;             // 10
    GMemoryHeap* heap;            // 18
    ActionStringNode* freeNodes;  // 20  the next one is in lowerCase
    char unk28[8];                // 28
    TextBuffer* freeBuffers;      // 30
    char unk38[8];                // 38
    ActionStringNode* emptyNode;  // 40
};
static_assert(offsetof(StringManager, heap) == 0x18 && offsetof(StringManager, emptyNode) == 0x40, "GASStringManager layout");

struct StringNodeEntry {
    long long next;          // 00
    ActionStringNode* node;  // 08
};

}  // namespace gfx

extern "C" void GASStringManager_AllocateTextBuffers(gfx::StringManager* self);  // 140d09580: makes more free buffers
extern "C" void GASStringManager_AllocateStringNodes(gfx::StringManager* self);  // 140d092a0: makes more free nodes
extern "C" void GHashSet_GASStringNode_Add_088d0(gfx::HashTable** table, void* heapOwner, gfx::ActionStringNode* const* node);  // 140d088d0: GHashSet::Add
extern "C" size_t GString_BernsteinHashFunctionCIS(const void* text, size_t size, size_t seed);  // 140cfe240
extern "C" int crt_strncmp(const char* first, const char* second, size_t count);  // 1415a98e2: strncmp

namespace gfx {

// Memory for a text of this length and the final zero.
__forceinline char* AllocateText(StringManager* self, size_t length) {
    if (length >= sizeof(TextBuffer))
        return (char*)AllocateIn(self->heap, length + 1);
    if (!self->freeBuffers)
        GASStringManager_AllocateTextBuffers(self);
    TextBuffer* buffer = self->freeBuffers;
    if (buffer)
        self->freeBuffers = buffer->nextFree;
    return (char*)buffer;
}

__forceinline void FreeText(StringManager* self, char* text, size_t length) {
    if (length >= sizeof(TextBuffer)) {
        Free(text);
        return;
    }
    auto* buffer = (TextBuffer*)text;
    buffer->nextFree = self->freeBuffers;
    self->freeBuffers = buffer;
}

__forceinline ActionStringNode* TakeFreeNode(StringManager* self) {
    if (!self->freeNodes)
        GASStringManager_AllocateStringNodes(self);
    ActionStringNode* node = self->freeNodes;
    if (node)
        self->freeNodes = node->lowerCase;
    return node;
}

// The node of a text that was made with AllocateText: the one that exists already, or a new one that keeps the memory.
__forceinline ActionStringNode* NodeOfText(StringManager* self, char* text, size_t length) {
    constexpr size_t kHashSeed = 5381;
    constexpr size_t kHashMask = 0xFFFFFF;  // the upper byte of hashFlags is for something else
    const size_t hash = GString_BernsteinHashFunctionCIS(text, length, kHashSeed) & kHashMask;
    const long long index = FindInHashTable<StringNodeEntry>(
        self->nodes, hash, [](const StringNodeEntry& entry) { return (size_t)entry.node->hashFlags; },
        [=](const StringNodeEntry& entry) { return entry.node->size == length && crt_strncmp(entry.node->text, text, length) == 0; });
    if (index >= 0) {
        ActionStringNode* node = self->nodes->Entries<StringNodeEntry>()[index].node;
        FreeText(self, text, length);
        return node;
    }
    ActionStringNode* node = TakeFreeNode(self);
    if (!node) {
        FreeText(self, text, length);
        return self->emptyNode;
    }
    node->refCount = 0;
    node->size = (unsigned)length;
    node->text = text;
    node->hashFlags = (unsigned)hash;
    node->lowerCase = nullptr;
    GHashSet_GASStringNode_Add_088d0(&self->nodes, &self->nodes, &node);
    return node;
}

__forceinline char* AppendText(char* to, const char* text, size_t length) {
    if (length != 0)
        memcpy(to, text, length);
    return to + length;
}

}  // namespace gfx
