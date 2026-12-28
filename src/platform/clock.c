//wall-clock time
//
//see clock.h for why the clock is not valid on the development hardware. FatFs's time seam,
//get_fattime(), is not here: it lives in the filesystem layer (src/storage/filesystem.c), which packs the
//time this file reports into FAT's format, so that nothing outside that layer includes ff.h.

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

#include "platform/clock.h"

bool clock_is_valid(void)
{
    //TODO(first pcb): true once the clock chip has been set from a trusted source. its PORF flag, cleared
    //then, reads 1 again if the chip loses power, so no validity flag of our own needs persisting
    return false;
}

bool clock_get_datetime(clock_datetime_t *now)
{
    if (now == NULL || !clock_is_valid()) {
        return false;
    }
    //TODO(first pcb): read the clock chip's calendar registers (BCD) into civil time
    return false;
}
