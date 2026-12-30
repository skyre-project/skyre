// name: UIListMenu::SetSelectedIndex  // src: GUESS (confidence: medium) (clears old entry highlight, clamps index, sets current index at self+0x80, positions and shows left/)
// sub_141607460: menu selection-cursor update. Hides the previously selected entry's highlight,
// clamps the new index a2 into [-1, count-1] (entry array at +0x88/+0x90, current index at +0x80)
// and, when it names a live entry, positions the two arrow images (+0x70 left, +0x78 right) at
// the left/right edges of the entry's rect and shows them; otherwise hides both. Image objects
// whose vtable is UI_image2 are moved/shown by direct field access, others through their vtable
// (+0x38 set-position(x, y), +0x28 / +0x28 set-visible).
#include "types/UI_Dialog.h"
#include "types/Struct_141609050.h"
#include "global_names.h"  // global names
extern "C" void sub_1416095b0(void* entry, int selected);
extern "C" char DAT_141b5acd8[];  // UI_image2 vtable

static inline bool isImage2(void* o) { return *(void**)o == (void*)UI_image2_vftable; }

extern "C" void sub_141607460(UI_Dialog* self /* src: GUESS (medium) */, int index /* src: GUESS (high) */) {
    long long curIndex = self->selectedIndex;  // src: GUESS (high)
    if (curIndex >= 0) {
        char* entries = (char*)self->buttonsBegin;  // src: GUESS (high)
        if ((unsigned long long)curIndex < (unsigned long long)((self->buttonsEnd - (long long)entries) >> 3)) {
            Struct_141609050* entry = (Struct_141609050*)(*(void**)(entries + 8 * curIndex));  // src: GUESS (medium)
            if (entry)
                sub_1416095b0(entry, 0);
        }
    }
    int newIndex = -1;  // src: GUESS (high)
    int lastIndex = (int)((self->buttonsEnd - (long long)self->buttonsBegin) >> 3) - 1;  // src: GUESS (high)
    if (index < lastIndex)
        lastIndex = index;
    if (lastIndex > -1)
        newIndex = lastIndex;
    self->selectedIndex = newIndex;
    float* newEntry;  // src: GUESS (medium)
    if (newIndex >= 0 && (unsigned long long)(long long)newIndex < (unsigned long long)((self->buttonsEnd - (long long)self->buttonsBegin) >> 3) &&
        (newEntry = *(float**)((long long)self->buttonsBegin + 8LL * newIndex)) != 0) {
        sub_1416095b0(newEntry, 1);
        float* leftImage = (float*)self->leftArrow;  // src: GUESS (medium)
        float entryBottom = newEntry[5];  // src: GUESS (low)
        float centerY = (newEntry[6] + newEntry[4]) * 0.5f;  // src: GUESS (medium)
        float leftX = newEntry[3] + 15.0f;  // src: GUESS (medium)
        if (isImage2(leftImage)) {
            float imgTop = leftImage[4];  // src: GUESS (low)
            float imgRight = leftImage[5];  // src: GUESS (low)
            float imgBottom = leftImage[6];  // src: GUESS (low)
            float imgCenterY = (imgTop + imgBottom) * 0.5f;  // src: GUESS (low)
            float dx = leftX - ((leftImage[3] + imgRight) * 0.5f);  // src: GUESS (low)
            leftImage[3] = leftImage[3] + dx;
            leftImage[5] = imgRight + dx;
            leftImage[6] = imgBottom + (centerY - imgCenterY);
            leftImage[4] = imgTop + (centerY - imgCenterY);
        } else {
            (*(void (**)(void*, float, float))(*(char**)leftImage + 0x38))(leftImage, leftX, centerY);
        }
        float* rightImage = (float*)self->rightArrow;  // src: GUESS (medium)
        float rightX = entryBottom - 15.0f;  // src: GUESS (low)
        if (isImage2(rightImage)) {
            float imgRight = rightImage[5];  // src: GUESS (low)
            float imgBottom = rightImage[6];  // src: GUESS (low)
            float dx = rightX - ((rightImage[3] + imgRight) * 0.5f);  // src: GUESS (low)
            float dy = centerY - ((rightImage[4] + imgBottom) * 0.5f);  // src: GUESS (low)
            float newTop = rightImage[4] + dy;  // src: GUESS (low)
            rightImage[3] = rightImage[3] + dx;
            rightImage[5] = imgRight + dx;
            rightImage[4] = newTop;
            rightImage[6] = imgBottom + dy;
        } else {
            (*(void (**)(void*, float, float))(*(char**)rightImage + 0x38))(rightImage, rightX, centerY);
        }
        // show both arrows
        char* leftArrow = (char*)self->leftArrow;  // src: GUESS (medium)
        if (isImage2(leftArrow))
            leftArrow[8] = 1;
        else
            (*(void (**)(char*, int))(*(char**)leftArrow + 0x28))(leftArrow, 1);
        char* rightArrow = (char*)self->rightArrow;  // src: GUESS (medium)
        if (isImage2(rightArrow))
            rightArrow[8] = 1;
        else
            (*(void (**)(char*, int))(*(char**)rightArrow + 0x28))(rightArrow, 1);
    } else {
        // no live entry: hide both arrows
        char* leftArrow = (char*)self->leftArrow;  // src: GUESS (medium)
        if (isImage2(leftArrow))
            leftArrow[8] = 0;
        else
            (*(void (**)(char*, int))(*(char**)leftArrow + 0x28))(leftArrow, 0);
        char* rightArrow = (char*)self->rightArrow;  // src: GUESS (medium)
        if (isImage2(rightArrow))
            rightArrow[8] = 0;
        else
            (*(void (**)(char*, int))(*(char**)rightArrow + 0x28))(rightArrow, 0);
    }
}
