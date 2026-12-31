void start_neopixel(void *);
void set_brightness(int);
int get_brightness(void);
void start_buttonread();

void start_deepsleep();

#define PIXEL_COUNT 12
#define NEOPIXEL_PIN GPIO_NUM_10 

#define BUTTON_IO_NUM           GPIO_NUM_3 // GPIO number for the button
#define BUTTON_ACTIVE_LEVEL     0 // Active level for the button (0 for active low, 1 for active high)
