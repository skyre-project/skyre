// HelpMessageManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/HelpMessageManager.h
#include "types/HelpMessageManager.h"
#include "types/BGSLoadGameBuffer.h"
#include <stdint.h>
#include <string.h>
#include "skd_ints.h"
namespace {
// Struct_140931ab0_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140931ab0_item {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    unsigned char unk10[0x4];           // 10  src: SHAPE (embedded object: address only)
    unsigned char unk14[0x4];           // 14  src: SHAPE (embedded object: address only)
    unsigned char unk18[0x4];           // 18  src: SHAPE (embedded object: address only)
    unsigned char unk1C[0x4];           // 1C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140931ab0_item) == 0x20, "Struct_140931ab0_item layout");
}
struct BGSLoadGameBuffer;
extern "C" void BSTArray_ConstructItems_321c0(void** entriesBase, unsigned int startIndex, unsigned int count);  // 1409321c0
extern "C" void sub_140932250(void* a1, unsigned int index, unsigned int count);
extern "C" bool BSTArrayHeapAllocator_Allocate(clib::BSTArray<void>* arr, unsigned want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(clib::BSTArray<void>* arr, unsigned want, unsigned front, unsigned gap, unsigned tail, unsigned elemSz);  // 140ce0d50
extern "C" void BSFixedString_Release(char** str);  // 140eb1100

// sub_140931ab0  name: HelpMessageManager::LoadItemAndStringArrays  // src: GUESS (confidence: low) (reads count-prefixed 0x20-byte item array with two strings and four ints each, then a BSFixedString )
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140931ab0: loads two BSTArray fields (+0x10 of 0x20-byte items, +0x28 of BSFixedString) and a 4-byte field (+0x40) from BGSLoadGameBuffer.
void HelpMessageManager::LoadItemAndStringArrays(BGSLoadGameBuffer* buf /* src: GUESS (high) */) {
    SKD_FN(140931ab0);
    unsigned int newCount = buf->ReadVarCount();  // src: GUESS (medium)
    u64 byteOff = 0;  // src: GUESS (low)
    u64 newCount64 = newCount;  // src: GUESS (medium)
    if (!newCount) {
        char* items = (char*)this->activeArray.data;  // src: GUESS (medium)
        if (items) {
            unsigned int oldCount = this->activeArray.size;  // src: GUESS (medium)
            if (oldCount) {
                size_t n = oldCount;  // src: GUESS (low)
                do {
                    BSFixedString_Release((char**)(items + 8));
                    BSFixedString_Release((char**)items);
                    items += 0x20;
                    --n;
                } while (n);
            }
        }
        this->activeArray.size = newCount64;
    } else {
        unsigned int oldCount2 = this->activeArray.size;  // src: GUESS (medium)
        if (newCount == oldCount2) {
            this->activeArray.size = newCount64;
        } else {
            unsigned int capacity = this->activeArray.capacity;  // src: GUESS (medium)
            if ((unsigned int)newCount64 <= capacity) {
                if ((unsigned int)newCount64 < oldCount2) {
                    sub_140932250(&this->activeArray, newCount64, oldCount2 - (unsigned int)newCount64);
                } else {
                    BSTArray_ConstructItems_321c0((void**)&this->activeArray, oldCount2, (unsigned int)newCount64 - oldCount2);
                }
                this->activeArray.size = newCount64;
            } else {
                clib::BSTArray<void>* arrPtr = &this->activeArray;  // src: GUESS (low) [retyped arrPtr -> clib::BSTArray<void>: GUESS (confidence: medium), read off the code]
                bool resized;  // src: GUESS (medium)
                if (capacity)
                    resized = BSTArrayHeapAllocator_Reallocate(arrPtr, newCount64, oldCount2, 0, 0, 0x20);
                else
                    resized = BSTArrayHeapAllocator_Allocate(arrPtr, newCount64, 0x20);
                if (resized) {
                    oldCount2 = this->activeArray.size;
                    BSTArray_ConstructItems_321c0((void**)&this->activeArray, oldCount2, (unsigned int)newCount64 - oldCount2);
                    this->activeArray.size = newCount64;
                }
            }
        }
    }

    if ((unsigned int)newCount64) {
        size_t off = 0;  // src: GUESS (low)
        do {
            Struct_140931ab0_item* item = (Struct_140931ab0_item*)((char*)this->activeArray.data + off);  // src: GUESS (medium)
            buf->LoadStringA_140637c30(item);
            buf->LoadStringA_140637c30(&item->unk08);
            buf->LoadDataEndian(&item->unk10, 4u);
            buf->LoadDataEndian(&item->unk14, 4u);
            buf->LoadDataEndian(&item->unk18, 4u);
            buf->LoadDataEndian(&item->unk1C, 4u);
            off += 0x20;
            --newCount64;
        } while (newCount64);
    }

    unsigned int strCount = buf->ReadVarCount();  // src: GUESS (medium)
    u64 strCount64 = strCount;  // src: GUESS (medium)
    if (!strCount) {
        char** strs = (char**)this->completedEvents.data;  // src: GUESS (medium)
        if (strs) {
            unsigned int oldStrCount = this->completedEvents.size;  // src: GUESS (medium)
            if (oldStrCount) {
                size_t remainingOld = oldStrCount;  // src: GUESS (low)
                do {
                    BSFixedString_Release(strs);
                    ++strs;
                    --remainingOld;
                } while (remainingOld);
            }
        }
        this->completedEvents.size = strCount64;
    } else {
        unsigned int oldStrCount2 = this->completedEvents.size;  // src: GUESS (medium)
        if (strCount == oldStrCount2) {
            this->completedEvents.size = strCount64;
        } else {
            unsigned int strCapacity = this->completedEvents.capacity;  // src: GUESS (medium)
            char** fillStart;  // src: GUESS (low)
            if ((unsigned int)strCount64 <= strCapacity) {
                char** strsBase = (char**)this->completedEvents.data;  // src: GUESS (low)
                if ((unsigned int)strCount64 < oldStrCount2) {
                    char** p = strsBase + strCount64;  // src: GUESS (low)
                    unsigned int delta = oldStrCount2 - (unsigned int)strCount64;  // src: GUESS (low)
                    if (delta) {
                        size_t remainingExtra = delta;  // src: GUESS (low)
                        do {
                            BSFixedString_Release(p);
                            ++p;
                            --remainingExtra;
                        } while (remainingExtra);
                    }
                    this->completedEvents.size = strCount64;
                    goto after_second_resize;
                }
                fillStart = strsBase + oldStrCount2;
            } else {
                bool resized2;  // src: GUESS (medium)
                if (strCapacity)
                    resized2 = BSTArrayHeapAllocator_Reallocate(&this->completedEvents, strCount64, oldStrCount2, 0, 0, 8);
                else
                    resized2 = BSTArrayHeapAllocator_Allocate(&this->completedEvents, strCount64, 8);
                if (!resized2)
                    goto after_second_resize;
                oldStrCount2 = this->completedEvents.size;
                fillStart = (char**)this->completedEvents.data + oldStrCount2;
            }
            if ((unsigned int)strCount64 != oldStrCount2)
                memset(fillStart, 0, 8ULL * ((unsigned int)strCount64 - oldStrCount2));
            this->completedEvents.size = strCount64;
        }
    }

after_second_resize:
    if ((unsigned int)strCount64) {
        size_t remainingLoad = strCount64;  // src: GUESS (low)
        do {
            buf->LoadStringA_140637c30((char*)this->completedEvents.data + byteOff);
            byteOff += 8;
            --remainingLoad;
        } while (remainingLoad);
    }

    buf->LoadDataEndian(&this->currentMessageIndex, 4u);
}
