// name: ImageRequest::ShowBestImage  // src: GUESS (confidence: low) (compares the state and two sizes of the images and shows the one it prefers)
// Chooses the image to show for an entry and shows it. A loaded image is best, then one that can be loaded, and the smaller of two
// alike. If no image is usable, the smallest loadable one before it is taken, or the first. Returns the image.
#include <stddef.h>

namespace {
enum State : unsigned {
    kNone = 0,
    kFailed = 1,
    kLoadable = 2,
    kLoaded = 3,
};
struct Image {
    char unk00[0x18];                   // 00
    State state;                        // 18
    unsigned width;                     // 1c
    unsigned height;                    // 20
    unsigned pad24;                     // 24
};
static_assert(offsetof(Image, height) == 0x20 && sizeof(Image) == 0x28, "layout");

struct ImageList {
    unsigned count;                     // 00
    unsigned pad04;                     // 04
    Image* images;                      // 08
    void* target;                       // 10  the movie's object that shows the image
};
static_assert(offsetof(ImageList, target) == 0x10, "layout");

__forceinline bool IsUsable(const Image* image) {
    return image->state > kFailed;
}

// Returns null if neither can be shown.
__forceinline Image* Better(Image* best, Image* candidate) {
    if (!IsUsable(best) && !IsUsable(candidate))
        return nullptr;
    if (!IsUsable(candidate))
        return best;
    if (!IsUsable(best))
        return candidate;
    if (best->state == kLoaded && candidate->state == kLoadable)
        return best;
    if (best->state == kLoadable && candidate->state == kLoaded)
        return candidate;
    if (best->width != candidate->width)
        return best->width < candidate->width ? best : candidate;
    return best->height <= candidate->height ? best : candidate;
}
}

extern "C" void ImageRequest_ReleaseImage(Image* image, void* target);  // 140576470: shows the image

extern "C" Image* sub_140576df0(const ImageList* list) {
    Image* best = nullptr;
    unsigned smallest = 0;
    for (unsigned i = 0; i < list->count; ++i) {
        Image* candidate = &list->images[i];
        best = best ? Better(best, candidate) : candidate;
        if (best && best->state == kLoaded)
            break;
        if (list->images[smallest].state == kLoadable && list->images[smallest].height > candidate->height)
            smallest = i;
    }
    if (!best)
        best = &list->images[smallest];
    if (best)
        ImageRequest_ReleaseImage(best, list->target);
    return best;
}
