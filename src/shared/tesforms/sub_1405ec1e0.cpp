// name: ReadIndexedEntryList  // src: GUESS (confidence: low) (reads a count and builds 0x48-byte entries from the stream, appends them to a list, then selects the)
// Builds per-entry 0x48-byte records from a count, links them into a list, then locates the node matching a 16-bit index and stores it at list_head[2].
#include "types/MemoryManager.h"
#include "types/BGSLoadGameBuffer.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct BGSLoadGameBuffer;
struct MemoryManager;
struct TESObjectREFR;

// Opaque_1405ec1e0_raw_record: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405ec1e0_raw_record;

namespace {
// Struct_1405ec1e0_next_after: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405ec1e0_next_after {
    long long dialogueItem;                    // 00  src: GUESS (medium)
    long long next;                    // 08  src: GUESS (medium)
    long long scan;                    // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1405ec1e0_next_after) == 0x18, "Struct_1405ec1e0_next_after layout");
}

extern "C" TESObjectREFR* DialogueItem_LoadGame(void* a, BGSLoadGameBuffer* b);  // 1405ecb90
extern "C" char* DialogueItem_ctor(void* a);  // 1405ec460
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

extern "C" void sub_1405ec1e0(Struct_1405ec1e0_next_after* list_head /* src: GUESS (medium) */, BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    unsigned count = stream->ReadVarCount();  // src: GUESS (medium) (record count read from stream)
    long long found_payload = 0;  // src: GUESS (low)
    if (count) {
        u64 remaining = count;  // src: GUESS (medium)
        do {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            Opaque_1405ec1e0_raw_record* raw_record = (Opaque_1405ec1e0_raw_record*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x48, 0, 0);  // src: GUESS (medium)
            char* entry;  // src: GUESS (medium)
            if (raw_record)
                entry = DialogueItem_ctor(raw_record);
            else
                entry = 0;
            DialogueItem_LoadGame(entry, stream);
            if (entry) {
                Struct_1405ec1e0_next_after* tail = list_head;  // src: GUESS (medium) (last node of the list)
                for (Struct_1405ec1e0_next_after* node = (Struct_1405ec1e0_next_after*)list_head->next; node; node = (Struct_1405ec1e0_next_after*)node->next)
                    tail = node;
                if (tail->dialogueItem) {
                    if (MemoryManager_Instance_uiinitFence != 2)
                        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                    Struct_1405ec1e0_next_after* link = (Struct_1405ec1e0_next_after*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);  // src: GUESS (medium)
                    if (link) {
                        link->dialogueItem = (long long)entry;
                        link->next = 0;
                        tail->next = (long long)link;
                    } else {
                        tail->next = 0;
                    }
                } else {
                    tail->dialogueItem = (long long)entry;
                }
            }
            --remaining;
        } while (remaining);
    }
    short target_index = 0xFFFF;  // src: GUESS (medium) (16-bit index read from stream)
    stream->LoadDataEndian(&target_index, 2);
    if (target_index != (short)0xFFFF) {
        short pos = 0;  // src: GUESS (medium)
        Struct_1405ec1e0_next_after* cur = list_head;  // src: GUESS (medium)
        for (bool has_cur = (list_head == nullptr); !has_cur; has_cur = (cur == nullptr)) {
            Struct_1405ec1e0_next_after* next_after = (Struct_1405ec1e0_next_after*)cur->next;  // src: GUESS (low)
            if (!next_after && !cur->dialogueItem)
                break;
            if (pos == target_index) {
                found_payload = cur->dialogueItem;
                break;
            }
            ++pos;
            cur = (Struct_1405ec1e0_next_after*)cur->next;
        }
        Struct_1405ec1e0_next_after* scan = list_head;  // src: GUESS (medium)
        for (bool has_scan = (list_head == nullptr); !has_scan; has_scan = (scan == nullptr)) {
            Struct_1405ec1e0_next_after* scan_next = (Struct_1405ec1e0_next_after*)scan->next;  // src: GUESS (low)
            if (!scan_next && !scan->dialogueItem)
                break;
            if (found_payload == scan->dialogueItem) {
                list_head->scan = (long long)scan;
                return;
            }
            scan = (Struct_1405ec1e0_next_after*)scan->next;
        }
    }
}
