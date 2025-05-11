// sdcard_bitbang.h

#ifndef SDCARD_BITBANG_H
#define SDCARD_BITBANG_H

extern DWORD sd_sector_count;
extern DWORD sd_erase_block_size;

DWORD sd_get_sector_count(void);
DWORD sd_get_erase_block_size(void);

#endif

