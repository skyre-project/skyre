// name: UIImageListMenu::UpdateImageLayout  // src: GUESS (confidence: medium) (per-frame loop sets image rects, texture handles and layout bounds from entry list)
// sub_1415c41f0: updates UI image entries and layout bounds
#include "types/UIImageTextureSlot.h"
#include "types/Struct_1415c41f0.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1415c41f0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415c41f0_unk00 {
    unsigned char _pad_0[0x40];
    unsigned char unk40[0x8];  // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415c41f0_unk00) == 0x48, "Struct_1415c41f0_unk00 layout");
}

namespace {
// Struct_1415c41f0_curEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415c41f0_curEntry {
    unsigned char _pad_0[0x58];
    void* imgD;                        // 58  src: GUESS (low)
    void* imgE;                        // 60  src: GUESS (low)
    float scale;                        // 68  src: GUESS (low)
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_1415c41f0_curEntry) == 0x70, "Struct_1415c41f0_curEntry layout");
}

namespace {
// Struct_1415c41f0_imgObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415c41f0_imgObj {
    Struct_1415c41f0_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0xA8];
    long long texObj;  // B0  src: GUESS (low)
};
static_assert(sizeof(Struct_1415c41f0_imgObj) == 0xB8, "Struct_1415c41f0_imgObj layout");
}

namespace {
// Struct_1415c41f0_rectObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415c41f0_rectObj {
    unsigned char _pad_0[0x59];
    unsigned char unk59;  // 59
    unsigned char _pad_5A[0x56];
    void* texRes;  // B0  src: GUESS (low)
};
static_assert(sizeof(Struct_1415c41f0_rectObj) == 0xB8, "Struct_1415c41f0_rectObj layout");
}

namespace {
// Struct_1415c41f0_texRes: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415c41f0_texRes {
    unsigned char _pad_0[0x8];
    float texW;                        // 08  src: GUESS (low)
    float texH;                        // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_1415c41f0_texRes) == 0x10, "Struct_1415c41f0_texRes layout");
}

namespace {
// Struct_1415c41f0_imgObjB: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415c41f0_imgObjB {
    Struct_1415c41f0_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    unsigned char topLeft[0x8];           // 0C  src: GUESS (medium)
    float right;                        // 14  src: GUESS (medium)
    float bottom;                        // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1415c41f0_imgObjB) == 0x20, "Struct_1415c41f0_imgObjB layout");
}

namespace {
// Struct_1415c41f0_listData: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415c41f0_listData {
    unsigned char _pad_0[0x100];
    unsigned long long fallbackKey;  // 100  src: GUESS (medium)
    unsigned char _pad_108[0x8];
    unsigned long long listBeg;          // 110  src: GUESS (low)
    unsigned long long listEnd;          // 118  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415c41f0_listData) == 0x120, "Struct_1415c41f0_listData layout");
}

extern "C" long long RecordCache_GetTexture(unsigned long long key);  // 1415e3c30
extern "C" char AnimatedFloat_Update(char* p, float dt);  // 1415ed0f0
extern "C" long long UI_image_SetTexture(void* self, void* a2);  // 1415f5aa0
extern "C" void sub_1415c40a0(void* a1, int a2);
extern "C" void sub_1415c4ed0(Struct_1415c41f0* settings, void* panel);

extern "C" char vtbl_141b58190[];
extern "C" char vtbl_141b59880[];
extern "C" __m128 DAT_141b5c510;

namespace {
struct RectF {
    float x1;
    float y1;
    float x2;
    float y2;
};
}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" long long sub_1415c41f0(Struct_1415c41f0* self /* src: GUESS (high) */, float dt /* src: GUESS (low) */, Struct_1415c41f0_listData* listData /* src: GUESS (low) */) {
    RectF outerRect;
    RectF imageRect;
    RectF boxRect;
    __m128 sizeVec;

    AnimatedFloat_Update((char*)&self->unk74, dt);
    int entryCount = self->imageCount;  // src: GUESS (medium)
    if (entryCount && self->unk9D) {
        int selIdx = self->selectedIndex;  // src: GUESS (medium)
        if (selIdx < entryCount) {
            char** entryList = (char**)self->imageEntries;  // src: GUESS (medium)
            Struct_1415c41f0_rectObj* rectObj = (Struct_1415c41f0_rectObj*)*(char**)(entryList[(uint32_t)selIdx] + 0x58);  // src: GUESS (medium)
            Struct_1415c41f0_texRes* texRes = (Struct_1415c41f0_texRes*)rectObj->texRes;  // src: GUESS (medium)
            float texW = texRes->texW;  // src: GUESS (medium)
            float texH = texRes->texH;  // src: GUESS (medium)
            float boxW;  // src: GUESS (medium)
            float boxH;  // src: GUESS (medium)
            if (self->unk9E) {
                boxH = 1990.2667f;
                boxW = 3540.0f;
            } else {
                boxW = 3240.0f;
                boxH = (3240.0f / texW) * texH;
                if (boxH > 1860.0f) {
                    boxH = 1860.0f;
                    boxW = (1860.0f / texH) * texW;
                }
            }
            rectObj->unk59 = 0;
            float boxY1 = 1080.0f - (boxH * 0.5f);  // src: GUESS (medium)
            float boxX1 = 1920.0f - (boxW * 0.5f);  // src: GUESS (medium)
            float boxY2 = boxH + boxY1;  // src: GUESS (medium)
            float boxX2 = boxW + boxX1;  // src: GUESS (medium)

            char* entryObj = ((char**)self->imageEntries)[self->selectedIndex];  // src: GUESS (medium)
            if (*(void**)entryObj == (void*)vtbl_141b58190) {
                AnimatedFloat_Update(entryObj + 0x68, dt);
            } else {
                (*(void (**)(void*, float))(*(char**)entryObj + 0x18))(entryObj, dt);
            }

            uint64_t listBeg = listData->listBeg;  // src: GUESS (medium)
            int64_t listLen = (int64_t)(listData->listEnd - listBeg) >> 3;  // src: GUESS (medium)
            long long texHandle;  // src: GUESS (medium)
            uint32_t curIdx;  // src: GUESS (medium)
            if (listLen) {
                int64_t selIdx64 = (int32_t)self->selectedIndex;  // src: GUESS (medium)
                if (selIdx64 < 0 || (uint64_t)selIdx64 >= (uint64_t)listLen) {
                    texHandle = 0;
                    curIdx = selIdx64;
                } else {
                    texHandle = RecordCache_GetTexture(*(uint64_t*)(listBeg + 8 * selIdx64));  // src: GUESS (low)
                    curIdx = self->selectedIndex;
                }
            } else {
                texHandle = RecordCache_GetTexture(listData->fallbackKey);
                curIdx = self->selectedIndex;
            }

            UI_image_SetTexture(*(void**)(((char**)self->imageEntries)[curIdx] + 0x58), (void*)texHandle);

            float* rectObj2 = *(float**)(((char**)self->imageEntries)[self->selectedIndex] + 0x58);  // src: GUESS (medium)
            outerRect.x1 = boxX1;
            outerRect.y1 = boxY1;
            outerRect.x2 = boxX2;
            outerRect.y2 = boxY2;
            if (*(void**)rectObj2 == (void*)vtbl_141b59880) {
                rectObj2[3] = boxX1;
                rectObj2[4] = boxY1;
                rectObj2[5] = boxX2;
                rectObj2[6] = boxY2;
            } else {
                (*(void (**)(void*, RectF*))(*(char**)rectObj2 + 0x40))(rectObj2, &outerRect);
            }

            sub_1415c40a0(((void**)self->imageEntries)[self->selectedIndex], 0);
        }
    } else {
        float baseY = self->unk98;  // src: GUESS (medium)
        self->unk0C = 0;
        self->unk14 = 3840.0f;
        self->unk10 = baseY - 200.0f;
        self->unk18 = baseY + 700.0f;

        if (((int64_t)(listData->listEnd - listData->listBeg) >> 3) != 0) {
            uint32_t entIdx = 0;  // src: GUESS (medium)
            if (entryCount) {
                do {
                    char* entryObj = ((char**)self->imageEntries)[entIdx];  // src: GUESS (medium)
                    if (*(void**)entryObj == (void*)vtbl_141b58190) {
                        AnimatedFloat_Update(entryObj + 0x68, dt);
                    } else {
                        (*(void (**)(void*, float))(*(char**)entryObj + 0x18))(entryObj, dt);
                    }

                    UIImageTextureSlot* texObj = 0;  // src: GUESS (medium)
                    if ((int32_t)entIdx >= 0) {
                        uint64_t listBeg = listData->listBeg;  // src: GUESS (low)
                        uint64_t listLen = (int64_t)(listData->listEnd - listBeg) >> 3;  // src: GUESS (low)
                        if ((uint64_t)(int64_t)(int32_t)entIdx < listLen) {
                            texObj = (UIImageTextureSlot*)RecordCache_GetTexture(*(uint64_t*)(listBeg + 8 * (int64_t)(int32_t)entIdx));  // src: GUESS (low)
                        }
                    }

                    float imgW = 50.0f;  // src: GUESS (medium)
                    float imgH = 50.0f;  // src: GUESS (medium)
                    Struct_1415c41f0_imgObj* imgObj = (Struct_1415c41f0_imgObj*)*(char**)(((char**)self->imageEntries)[entIdx] + 0x58);  // src: GUESS (medium)
                    imgObj->texObj = (long long)texObj;
                    if (texObj) {
                        imgH = texObj->height;
                        imgW = texObj->width;
                    }

                    *(uint64_t*)&outerRect.x1 = 0;
                    outerRect.x2 = imgW;
                    outerRect.y2 = imgH;
                    (*(void (**)(void*, RectF*))(imgObj->vtbl)->unk40)(imgObj, &outerRect);

                    Struct_1415c41f0_imgObjB* imgObjB = (Struct_1415c41f0_imgObjB*)*(char**)(((char**)self->imageEntries)[entIdx] + 0x58);  // src: GUESS (medium)
                    _mm_storeu_ps((float*)&sizeVec, kVec4_0_0_670_370);
                    if (imgObjB->vtbl == (void*)vtbl_141b59880) {
                        (*(uint64_t*)&imgObjB->topLeft) = 0;
                        imgObjB->right = 670.0f;
                        imgObjB->bottom = 370.0f;
                    } else {
                        (*(void (**)(void*, __m128*))(imgObjB->vtbl)->unk40)(imgObjB, &sizeVec);
                    }

                    sub_1415c4ed0(self, *(void**)(((char**)self->imageEntries)[entIdx] + 0x58));

                    float* posObj = *(float**)(((char**)self->imageEntries)[entIdx] + 0x58);  // src: GUESS (medium)
                    float targetX = ((float)(unsigned int)entIdx * self->unk70) + self->unk74 + 400.0f;  // src: GUESS (medium)
                    float targetY = 195.0f;  // src: GUESS (medium)
                    if (*(void**)posObj == (void*)vtbl_141b59880) {
                        float leftEdge = posObj[3];
                        float topEdge = posObj[4];
                        float rightEdge = posObj[5];
                        float bottomEdge = posObj[6];
                        float dx = targetX - ((leftEdge + rightEdge) * 0.5f);
                        float dy = targetY - ((topEdge + bottomEdge) * 0.5f);
                        posObj[3] = leftEdge + dx;
                        posObj[5] = rightEdge + dx;
                        posObj[4] = topEdge + dy;
                        posObj[6] = bottomEdge + dy;
                    } else {
                        (*(void (**)(void*, float, float))(*(char**)posObj + 0x38))(posObj, targetX, targetY);
                    }

                    Struct_1415c41f0_curEntry* curEntry = (Struct_1415c41f0_curEntry*)((char**)self->imageEntries)[entIdx];  // src: GUESS (medium)
                    float* imgD = (float*)curEntry->imgD;  // src: GUESS (medium)
                    float scale = curEntry->scale;  // src: GUESS (medium)
                    float ox = scale * 88.900002f;  // src: GUESS (low)
                    float oy = scale * 50.0f;  // src: GUESS (low)
                    float newX1 = imgD[3] - ox;  // src: GUESS (medium)
                    float newY1 = imgD[4] - oy;  // src: GUESS (medium)
                    float newX2 = ox + imgD[5];  // src: GUESS (medium)
                    float newY2 = oy + imgD[6];  // src: GUESS (medium)
                    if (newX1 < 400.0f) {
                        float shift = scale * 40.0f;  // src: GUESS (low)
                        newX2 = shift + newX2;
                        newX1 = shift + newX1;
                    }

                    imageRect.x1 = newX1;
                    imageRect.y1 = newY1;
                    imageRect.x2 = newX2;
                    imageRect.y2 = newY2;
                    if (*(void**)imgD == (void*)vtbl_141b59880) {
                        imgD[3] = newX1;
                        imgD[4] = newY1;
                        imgD[5] = newX2;
                        imgD[6] = newY2;
                    } else {
                        (*(void (**)(void*, RectF*))(*(char**)imgD + 0x40))(imgD, &imageRect);
                    }

                    float* imgE = (float*)curEntry->imgE;  // src: GUESS (medium)
                    boxRect.x1 = newX1;
                    boxRect.y1 = newY1;
                    boxRect.x2 = newX2;
                    boxRect.y2 = newY2;
                    if (*(void**)imgE == (void*)vtbl_141b59880) {
                        imgE[3] = newX1;
                        imgE[4] = newY1;
                        imgE[5] = newX2;
                        imgE[6] = newY2;
                    } else {
                        (*(void (**)(void*, RectF*))(*(char**)imgE + 0x40))(imgE, &boxRect);
                    }

                    ++entIdx;
                } while (entIdx < (uint32_t)self->imageCount);
            }
        }
    }

    void* objA = self->unkA0;  // src: GUESS (medium)
    (*(void (**)(void*, float))(*(char**)objA + 0x18))(objA, dt);
    void* objB = self->unkB0;  // src: GUESS (medium)
    return (*(long long (**)(void*, float))(*(char**)objB + 0x18))(objB, dt);
}
