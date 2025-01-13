/*
** EPITECH PROJECT, 2024
** my.h
** File description:
** task02
*/

#ifndef MY_H_
    #define MY_H_
    #include <SFML/Graphics.h>
    #include <SFML/Audio.h>
    #include <stdbool.h>

int my_getnbr(char const *str);
typedef struct graphi {
    sfRenderWindow *window;
    sfTexture *back;
    sfSprite *spriteback;
    sfEvent event;
    int draws;
    int drawt;
} graphi_t;
typedef struct aircraft {
    sfSprite *sprite;
    sfTexture *texture;
    sfRectangleShape *hitbox;
    sfVector2f departure;
    sfVector2f arrival;
    float speed;
    int delay;
    bool active;
} aircraft_t;
typedef struct tower {
    sfSprite *sprite;
    sfTexture *texture;
    sfCircleShape *circle;
    sfVector2f position;
    float radius;
} tower_t;
typedef struct {
    aircraft_t **aircrafts;
    int count;
    int nba;
    int nb_dest;
} aircraft_list_t;
typedef struct {
    tower_t **towers;
    int count;
    int nbt;
} tower_list_t;
void main_loop(graphi_t *grap, aircraft_list_t *aircraft_list,
    tower_list_t *tower_list);
void move_aircrafts(aircraft_list_t *aircraft_list, float delta_time,
    float elapsed_time);
tower_t *create_tower(float x, float y, float radius);
aircraft_t *create_aircraft(char **tab, float speed, int delay, int x1);
int read_script(const char *filename, aircraft_list_t *aircraft_list,
    tower_list_t *tower_list);
int init_window_back(graphi_t *grap);
char **my_str_to_world_array(char const *str, char separ);
sfVector2f calculate_direction(aircraft_t *aircraft);
int take_nbr(const char *filename, aircraft_list_t *aircraft_list,
    tower_list_t *tower_list);
void draw_time(float game_time, graphi_t *grap);
void aircraft_collisions(aircraft_list_t *aircraft_list);
int my_strcmp(char const *s1, char const *s2);
int find_error(char **argv, int argc, aircraft_list_t aircraft_list,
    char **en);
#endif /* MY_H_ */
